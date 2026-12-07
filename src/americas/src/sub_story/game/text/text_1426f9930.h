#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f9930_1 s_14003d350_38
#define s_1426f9930_2 s_14003d350_38
#define s_1426f9930_32 s_1400019e0_34
#define s_1426f9930_33 s_1400019e0_34
#define s_1426f9a30_32 s_140001440_34
#define s_1426f9a30_33 s_14003d350_38
#define s_1426f9a30_34 s_140001440_34
#define s_1426f9a30_35 s_14003d350_38
#define s_1426f9a30_36 s_1400019e0_34
#define s_1426f9a30_37 s_1400019e0_34
#define s_1426f9c50_32 s_140001440_34
#define s_1426f9c50_33 s_140001440_34
#define s_1426f9dc0_0 s_1400ff240_0
#define s_1426f9dc0_32 s_140002320_36
#define s_1426f9e30_32 s_140001440_34
#define s_1426f9eb0_32 s_140001440_34

#define FD_SLOTS_class_1462c12b0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462c12b0_vtbl { FD_SLOTS_class_1462c12b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c12b0_vtbl) == 1128, "");
#define FD_SLOTS_class_1462305d0 FD_SLOTS_class_1462c12b0
struct class_1462305d0_vtbl { FD_SLOTS_class_1462305d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462305d0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c12b0 FD_FIELDS_class_14620d720
struct class_1462c12b0 { union { struct class_1462c12b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c12b0 
#ifdef __cplusplus
struct class_1462c12b0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c12b0) == 1640, "");
#define FD_FIELDS_class_1462305d0 FD_FIELDS_class_1462c12b0
struct class_1462305d0 { union { struct class_1462305d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462305d0 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); int8_t vf2(struct s_1426f9c20_1 *a2); struct class_1462305d0 * ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3); struct class_1462305d0 * vf1(); uint64_t vf58(); uint64_t vf62();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462305d0) == 1640, "");
struct s_1426f9c20_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f9c20_1) == 200, "");

struct class_1462305d0;
struct class_1462c12b0;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_1426f9c20_1;
struct s_1400ff240_0;

extern const uint8_t g_1462305d0[];
extern const uint8_t g_1462c12b0[];

uint64_t sub_1426f9dc0(struct s_1426f9dc0_0 *a1);

#ifdef __cplusplus
}
#endif
