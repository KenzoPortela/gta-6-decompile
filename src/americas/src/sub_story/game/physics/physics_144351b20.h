#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#define s_144351bc0_32 s_1400095a0_32
#define s_144351bc0_35 s_140066dc0_40
#define s_144351e30_0 s_140082520_32
#define s_144351e30_1 s_140082520_32

#define FD_SLOTS_class_1465e5b70 FD_SLOTS_class_1465e5b10
struct class_1465e5b70_vtbl { FD_SLOTS_class_1465e5b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5b70_vtbl) == 88, "");
#define FD_FIELDS_class_1465e5b70 FD_FIELDS_class_1465e5b10 \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1465e5b70 { union { struct class_1465e5b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5b70 
#ifdef __cplusplus
int32_t vf8(void *a2, void *a3); struct class_1465e5b70 * ctor(struct class_1465e5b70 *a2); struct class_1465e5b70 * vf2(); void * vf5(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5b70) == 96, "");
struct s_144351bc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144351bc0_33) == 16, "");
struct s_144351bc0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144351bc0_34) == 40, "");
#define s_144351ed0_1 class_1465e5b70

struct class_14659e650;
struct class_1465e5b70;
struct s_140082520_32;
struct s_140082520_32;

extern const uint8_t g_1465e5b70[];
extern uint64_t g_146ce07b0;

struct class_1465e5b70 *sub_144351b20(void);
void sub_144351b60(uint64_t a1, struct class_1465e5b70 *a2);
int8_t sub_144351e30(struct s_144351e30_0 *a1, struct s_144351e30_1 *a2, void *a3);
struct class_14659e650 *class_1465e5b70__vf10(void);
int32_t sub_144351e80(void *a1, uint32_t a2);
int32_t sub_144351e90(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
