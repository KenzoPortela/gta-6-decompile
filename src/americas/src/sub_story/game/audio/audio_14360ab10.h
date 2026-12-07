#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_14110e4a0.h"

#define FD_SLOTS_class_146479a00 FD_SLOTS_class_146479940
struct class_146479a00_vtbl { FD_SLOTS_class_146479a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479a00_vtbl) == 48, "");
#define FD_FIELDS_class_146479a00 FD_FIELDS_class_146479940 \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_146479a00 { union { struct class_146479a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479a00 
#ifdef __cplusplus
uint64_t vf5(struct s_14004dc20_0 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479a00) == 128, "");

struct class_146479a00;

extern const uint8_t g_146479a00[];

void sub_14360ab10(uint64_t a1, struct class_146479a00 *a2);

#ifdef __cplusplus
}
#endif
