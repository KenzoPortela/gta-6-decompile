#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f78e0_1 s_14003d350_38
#define s_1426f78e0_2 s_14003d350_38
#define s_1426f78e0_3 s_14003d350_38
#define s_1426f78e0_32 s_1400019e0_34
#define s_1426f78e0_33 s_1400019e0_34
#define s_1426f78e0_34 s_1400019e0_34
#define s_1426f78e0_35 s_140007b80_0
#define s_1426f7aa0_32 s_140001440_34
#define s_1426f7aa0_33 s_14003d350_38
#define s_1426f7aa0_34 s_140001440_34
#define s_1426f7aa0_35 s_14003d350_38
#define s_1426f7aa0_36 s_140001440_34
#define s_1426f7aa0_37 s_14003d350_38
#define s_1426f7aa0_38 s_1400019e0_34
#define s_1426f7aa0_39 s_1400019e0_34
#define s_1426f7aa0_40 s_1400019e0_34
#define s_1426f7e50_0 s_140f33db0_0
#define s_1426f7e50_32 s_140001440_34
#define s_1426f7e50_33 s_140001440_34
#define s_1426f7e50_34 s_140001440_34

#define FD_SLOTS_class_1462bf3a0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462bf3a0_vtbl { FD_SLOTS_class_1462bf3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462bf3a0_vtbl) == 1128, "");
#define FD_SLOTS_class_14622e6c0 FD_SLOTS_class_1462bf3a0
struct class_14622e6c0_vtbl { FD_SLOTS_class_14622e6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622e6c0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462bf3a0 FD_FIELDS_class_14620d720
struct class_1462bf3a0 { union { struct class_1462bf3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462bf3a0 
#ifdef __cplusplus
struct class_1462bf3a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462bf3a0) == 1640, "");
#define FD_FIELDS_class_14622e6c0 FD_FIELDS_class_1462bf3a0
struct class_14622e6c0 { union { struct class_14622e6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622e6c0 
#ifdef __cplusplus
int8_t vf2(struct s_1426f7d80_1 *a2); struct class_14622e6c0 * ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9); struct class_14622e6c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622e6c0) == 1640, "");
struct s_1426f7d80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[188];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
    uint8_t _pad_0xeb[5];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f7d80_1) == 252, "");

struct class_14622e6c0;
struct class_1462bf3a0;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_1426f7d80_1;
struct s_140f33db0_0;

extern const uint8_t g_14622e6c0[];
extern const uint8_t g_1462bf3a0[];

int32_t sub_1426f7e50(struct s_1426f7e50_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
