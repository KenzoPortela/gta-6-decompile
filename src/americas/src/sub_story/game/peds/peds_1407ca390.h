#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6230.h"
#define s_1407ca390_32 s_1400016d0_33
#define s_1407ca390_0 s_140300240_0
#define s_1407ca390_1 s_140194750_34
#define s_1407ca390_33 s_140006c10_32
#define s_1407ca390_35 s_1400c69e0_33

#define FD_SLOTS_class_14622a8a0 FD_SLOTS_class_1462bbe60
struct class_14622a8a0_vtbl { FD_SLOTS_class_14622a8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622a8a0_vtbl) == 1128, "");
#define FD_SLOTS_class_1465005b0 FD_SLOTS_class_1465004b0
struct class_1465005b0_vtbl { FD_SLOTS_class_1465005b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465005b0_vtbl) == 56, "");
#define FD_FIELDS_class_14622a8a0 FD_FIELDS_class_1462bbe60
struct class_14622a8a0 { union { struct class_14622a8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622a8a0 
#ifdef __cplusplus
struct class_14622a8a0 * ctor(struct s_1400016d0_33 *a2, uint32_t a3); struct class_14622a8a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622a8a0) == 1640, "");
#define FD_FIELDS_class_1465005b0 FD_FIELDS_class_1465004b0 \
    uint8_t _pad_0x20[4]; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[4]; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint8_t _pad_0x38[8]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_1465005b0 { union { struct class_1465005b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465005b0 
#ifdef __cplusplus
struct class_1465005b0 * ctor(struct class_1462e6510 *a2, uint64_t a3); uint64_t vf2(struct class_1462e68f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465005b0) == 72, "");
struct s_1407ca390_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ca390_34) == 36, "");
#define s_1407ca390_36 class_1463e2240
#define s_1407ca390_2 class_1463e2310
#define s_1407ca390_37 class_1463e2310

struct s_140300240_0;
struct s_140194750_34;
#define s_1407ca390_2 class_1463e2310
struct class_1463e2310;

void sub_1407ca390(struct s_1407ca390_0 *a1, struct s_1407ca390_1 *a2, struct s_1407ca390_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
