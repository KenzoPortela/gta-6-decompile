#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426ffa90_1 s_1400016d0_33
#define s_1426ffa90_2 s_1400016d0_33
#define s_1426ffa90_32 s_1400019e0_34
#define s_1426ffa90_33 s_1400019e0_34
#define s_1426ffc10_32 s_140001440_34
#define s_1426ffc10_33 s_14003d350_38
#define s_1426ffc10_34 s_140001440_34
#define s_1426ffc10_35 s_14003d350_38
#define s_1426ffc10_36 s_1400019e0_34
#define s_1426ffc10_37 s_1400019e0_34
#define s_1426ffec0_32 s_140002320_36
#define s_1426fff30_32 s_140002320_36

#define FD_SLOTS_class_1462cbb70 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462cbb70_vtbl { FD_SLOTS_class_1462cbb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462cbb70_vtbl) == 1128, "");
#define FD_SLOTS_class_14623cdb0 FD_SLOTS_class_1462cbb70 \
    fn_t vf141;
struct class_14623cdb0_vtbl { FD_SLOTS_class_14623cdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14623cdb0_vtbl) == 1136, "");
#define FD_FIELDS_class_1462cbb70 FD_FIELDS_class_14620d720
struct class_1462cbb70 { union { struct class_1462cbb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462cbb70 
#ifdef __cplusplus
struct class_1462cbb70 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462cbb70) == 1640, "");
#define FD_FIELDS_class_14623cdb0 FD_FIELDS_class_1462cbb70
struct class_14623cdb0 { union { struct class_14623cdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14623cdb0 
#ifdef __cplusplus
int32_t vf2(struct s_1426ffe20_1 *a2); struct class_14623cdb0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint32_t a6); struct class_14623cdb0 * vf1(); uint64_t vf131(); uint64_t vf141();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14623cdb0) == 1640, "");
struct s_1426ffe20_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[156];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[32];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ffe20_1) == 228, "");

struct class_14623cdb0;
struct class_1462cbb70;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1426ffe20_1;

extern const uint8_t g_14623cdb0[];
extern const uint8_t g_1462cbb70[];


#ifdef __cplusplus
}
#endif
