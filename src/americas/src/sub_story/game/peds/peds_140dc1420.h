#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"

#define FD_SLOTS_class_146319b90 FD_SLOTS_class_14630e7f0
struct class_146319b90_vtbl { FD_SLOTS_class_146319b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319b90_vtbl) == 176, "");
#define FD_FIELDS_class_146319b90 FD_FIELDS_class_14630e7f0 \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_146319b90 { union { struct class_146319b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319b90 
#ifdef __cplusplus
int32_t vf12(struct s_140dc1420_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319b90) == 24, "");
struct s_140dc1420_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1420_1) == 16, "");
struct s_140dc1420_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1420_32) == 15, "");
struct s_140dc1420_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1420_33) == 128, "");
struct s_140dc1420_34 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1420_34) == 30, "");

struct class_146319b90;
struct s_140dc1420_1;


#ifdef __cplusplus
}
#endif
