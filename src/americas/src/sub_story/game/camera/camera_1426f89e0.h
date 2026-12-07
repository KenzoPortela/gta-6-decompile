#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f89e0_2 s_1400016d0_33
#define s_1426f89e0_1 s_14003d350_38
#define s_1426f89e0_32 s_1400019e0_34
#define s_1426f89e0_33 s_1400019e0_34
#define s_1426f8ae0_32 s_140001440_34
#define s_1426f8ae0_33 s_14003d350_38
#define s_1426f8ae0_34 s_140001440_34
#define s_1426f8ae0_35 s_14003d350_38
#define s_1426f8ae0_36 s_1400019e0_34
#define s_1426f8ae0_37 s_1400019e0_34
#define s_1426f8ce0_1 s_1426f8ce0_0
#define s_1426f8d20_0 s_1426f6c80_0
#define s_1426f8d20_1 s_14003aff0_32
#define s_1426f8d20_32 s_140001440_34
#define s_1426f8d20_33 s_140001440_34

#define FD_SLOTS_class_1462c00f0 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462c00f0_vtbl { FD_SLOTS_class_1462c00f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c00f0_vtbl) == 1128, "");
#define FD_SLOTS_class_14622f410 FD_SLOTS_class_1462c00f0
struct class_14622f410_vtbl { FD_SLOTS_class_14622f410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622f410_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c00f0 FD_FIELDS_class_146209880
struct class_1462c00f0 { union { struct class_1462c00f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c00f0 
#ifdef __cplusplus
struct class_1462c00f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c00f0) == 1640, "");
#define FD_FIELDS_class_14622f410 FD_FIELDS_class_1462c00f0
struct class_14622f410 { union { struct class_14622f410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622f410 
#ifdef __cplusplus
struct class_14622f410 * ctor(struct s_14003d350_38 *a2, struct s_1400016d0_33 *a3, uint32_t a4); struct class_14622f410 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622f410) == 1640, "");
struct s_1426f8ce0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f8ce0_0) == 208, "");

struct class_14622f410;
struct class_1462c00f0;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_1426f8ce0_0;
struct s_1426f8ce0_0;
struct s_1426f6c80_0;
struct s_14003aff0_32;

extern const uint8_t g_14622f410[];
extern const uint8_t g_1462c00f0[];

int8_t sub_1426f8ce0(struct s_1426f8ce0_0 *a1, struct s_1426f8ce0_1 *a2);
int32_t sub_1426f8d20(struct s_1426f8d20_0 *a1, struct s_1426f8d20_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
