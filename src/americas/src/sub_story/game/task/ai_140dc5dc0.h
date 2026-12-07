#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140dc5e10_1 s_1400016d0_33
#define s_140dc5e10_36 s_14005bce0_37
#define s_140dc5e10_32 s_140068c00_37
#define s_140dc5e10_33 s_140073030_34
#define s_140dc5e10_35 s_1404ef290_32

#define FD_SLOTS_class_146500530 FD_SLOTS_class_1465004b0
struct class_146500530_vtbl { FD_SLOTS_class_146500530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500530_vtbl) == 56, "");
#define FD_FIELDS_class_146500530 FD_FIELDS_class_1465004b0 \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint64_t f0x3c_64; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[16];
struct class_146500530 { union { struct class_146500530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500530 
#ifdef __cplusplus
struct class_146500530 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, struct s_140dc5e10_3 *a4); struct class_146500530 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500530) == 96, "");
struct s_140dc5e10_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5e10_3) == 24, "");
struct s_140dc5e10_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5e10_34) == 16, "");

struct class_146500530;
struct s_1400016d0_33;
struct s_140dc5e10_3;

extern const v256_t g_1461730c0;
extern const v256_t g_1461730e0;
extern const uint8_t g_146500530[];

struct class_146500530 *sub_140dc5dc0(struct s_140dc5e10_1 *a1, struct s_140dc5e10_3 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
