#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f4250_1 s_1400016d0_33
#define s_1426f4250_2 s_14003d350_38
#define s_1426f4250_32 s_1400019e0_34
#define s_1426f4250_33 s_1400019e0_34
#define s_1426f4360_32 s_140001440_34
#define s_1426f4360_33 s_140001440_34
#define s_1426f44c0_1 s_1400095e0_35
#define s_1426f44c0_32 s_140001440_34
#define s_1426f44c0_33 s_140001440_34
#define s_1426f4640_1 s_14003d350_38
#define s_1426f4640_2 s_14003d350_38
#define s_1426f4640_32 s_1400019e0_34
#define s_1426f4640_33 s_1400019e0_34
#define s_1426f4640_34 s_1400095e0_35

#define FD_SLOTS_class_1462b7bd0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b7bd0_vtbl { FD_SLOTS_class_1462b7bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b7bd0_vtbl) == 1128, "");
#define FD_SLOTS_class_146225d30 FD_SLOTS_class_1462b7bd0
struct class_146225d30_vtbl { FD_SLOTS_class_146225d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146225d30_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b7bd0 FD_FIELDS_class_14620d720
struct class_1462b7bd0 { union { struct class_1462b7bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b7bd0 
#ifdef __cplusplus
struct class_1462b7bd0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b7bd0) == 1640, "");
#define FD_FIELDS_class_146225d30 FD_FIELDS_class_1462b7bd0
struct class_146225d30 { union { struct class_146225d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146225d30 
#ifdef __cplusplus
int32_t vf7(struct s_1400095e0_35 *a2, uint64_t a3); int8_t vf2(struct s_1426f4490_1 *a2); struct class_146225d30 * ctor(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3, uint8_t a4, uint32_t a5); struct class_146225d30 * ctor_2(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, uint8_t a4, uint32_t a5, uint64_t a6); struct class_146225d30 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146225d30) == 1640, "");
struct s_1426f4490_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f4490_1) == 208, "");

struct class_146225d30;
struct class_1462b7bd0;
struct s_1400016d0_33;
struct s_14003d350_38;
struct s_1426f4490_1;
struct s_1400095e0_35;
struct s_14003d350_38;
struct s_14003d350_38;

extern const uint8_t g_146225d30[];
extern const uint8_t g_1462b7bd0[];


#ifdef __cplusplus
}
#endif
