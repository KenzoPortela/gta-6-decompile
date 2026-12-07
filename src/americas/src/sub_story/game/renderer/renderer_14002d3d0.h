#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

#define FD_SLOTS_class_146676680 FD_SLOTS_class_14668bf60
struct class_146676680_vtbl { FD_SLOTS_class_146676680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676680_vtbl) == 184, "");
#define FD_FIELDS_class_146676680 FD_FIELDS_class_14668bf60 \
    uint8_t _pad_0x109[7]; \
    uint64_t f0x110_64;
struct class_146676680 { union { struct class_146676680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676680 
#ifdef __cplusplus
struct class_146676680 * ctor(void *a2); struct class_146676680 * vf0(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676680) == 280, "");
struct s_14002d3d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d3d0_0) == 20, "");
struct s_14002d3e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d3e0_0) == 56, "");
#define s_14002d3e0_32 class_146676680

struct s_14002d3d0_0;
struct s_14002d3e0_0;

void sub_14002d3d0(struct s_14002d3d0_0 *a1);
void sub_14002d3e0(struct s_14002d3e0_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
