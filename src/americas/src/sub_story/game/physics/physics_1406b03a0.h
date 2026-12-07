#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1409cfb60.h"
#define s_1406b05d0_1 s_1406b03a0_2
#define s_1406b05c0_0 s_14005d3e0_42

#define FD_SLOTS_class_14667d780 FD_SLOTS_class_14667d810
struct class_14667d780_vtbl { FD_SLOTS_class_14667d780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667d780_vtbl) == 144, "");
#define FD_FIELDS_class_14667d780 FD_FIELDS_class_14667d810
struct class_14667d780 { union { struct class_14667d780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667d780 
#ifdef __cplusplus
int8_t vf6(uint128_t a2, struct s_1406b03a0_2 *a3); struct class_14667d780 * deleting_dtor(uint32_t a2); void vf15(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667d780) == 104, "");
struct s_1406b03a0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b03a0_2) == 24, "");

struct class_14667d780;
struct s_1406b03a0_2;
struct s_14005d3e0_42;
struct s_1406b03a0_2;

int16_t sub_1406b05c0(struct s_1406b05c0_0 *a1);
uint64_t sub_1406b05d0(float a1, struct s_1406b05d0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
