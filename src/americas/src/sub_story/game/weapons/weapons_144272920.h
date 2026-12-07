#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141cc4cb0.h"
#define s_144272b30_0 s_140007f80_0
#define s_144272ba0_32 s_14014c3a0_33
#define s_144272d10_32 s_14014c3a0_33
#define s_144272b30_33 s_140309be0_32
#define s_144272ba0_0 s_140e075a0_0
#define s_144272d10_0 s_140e075a0_0
#define s_144272d80_0 s_140e075a0_0
#define s_144272b30_32 s_140bbc910_32
#define s_144272df0_33 s_144272b30_32
#define s_144272df0_34 s_140003730_35

#define FD_SLOTS_class_1465bb210 FD_SLOTS_class_1465bfdf0
struct class_1465bb210_vtbl { FD_SLOTS_class_1465bb210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb210_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb210 FD_FIELDS_class_1465bfdf0
struct class_1465bb210 { union { struct class_1465bb210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb210 
#ifdef __cplusplus
struct class_1465bb210 * ctor(struct class_146647da0 *a2); struct class_1465bb210 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb210) == 1640, "");
struct s_144272df0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[436];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144272df0_32) == 488, "");
#define s_144272df0_0 class_1465bfdf0
#define s_144272920_32 class_146628a10
#define s_1442730b0_32 class_146628a10

struct class_1465bb210;
struct class_1465bfdf0;

extern const uint8_t g_1465bb210[];

void sub_144272b30(struct class_1465bfdf0 *a1);
void sub_144272ba0(struct class_1465bfdf0 *a1);
void sub_144272d10(struct class_1465bfdf0 *a1, void *a2);
void sub_144272d80(struct class_1465bfdf0 *a1);

#ifdef __cplusplus
}
#endif
