#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#define s_141d4c980_2 s_141d4c7e0_2
#define s_141d4c980_32 s_140001550_32
#define s_141d4c980_33 s_140003a10_33

#define FD_SLOTS_class_146301510 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146301510_vtbl { FD_SLOTS_class_146301510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301510_vtbl) == 48, "");
#define FD_SLOTS_class_1463018f0 FD_SLOTS_class_1462fc810
struct class_1463018f0_vtbl { FD_SLOTS_class_1463018f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463018f0_vtbl) == 648, "");
#define FD_FIELDS_class_146301510 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    union { uint64_t f0x28_64; struct class_146195668 *f0x28_p; }; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    union { uint64_t f0x50_64; struct class_146195668 *f0x50_p; }; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;
struct class_146301510 { union { struct class_146301510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301510 
#ifdef __cplusplus
struct class_146301510 * ctor(); struct class_146301510 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301510) == 128, "");
#define FD_FIELDS_class_1463018f0 FD_FIELDS_class_1462fc810 \
    uint8_t _pad_0x118[256]; \
    uint64_t f0x218_64; \
    uint64_t f0x220_64; \
    uint64_t f0x228_64;
struct class_1463018f0 { union { struct class_1463018f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463018f0 
#ifdef __cplusplus
struct class_1463018f0 * ctor(); struct class_1463018f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463018f0) == 560, "");
struct s_141d4c7e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[7];
    uint8_t f0x7f_8;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[7];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4c7e0_1) == 144, "");
struct s_141d4c7e0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4c7e0_2) == 25, "");
struct s_141d4c980_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[104];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
            uint8_t _pad_0x93[2];
            uint8_t f0x95_8;
            uint8_t _pad_0x96[2];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[5];
            uint8_t f0x9f_8;
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t _pad_0xa2[5];
            uint8_t f0xa7_8;
            uint8_t _pad_0xa8[8];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[5];
            uint8_t f0xb7_8;
            uint8_t _pad_0xb8[8];
            uint16_t f0xc0_16;
            uint8_t _pad_0xc2[5];
            uint8_t f0xc7_8;
            uint64_t f0xc8_64;
            uint16_t f0xd0_16;
            uint8_t _pad_0xd2[5];
            uint8_t f0xd7_8;
            uint8_t _pad_0xd8[48];
            uint8_t f0x108_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[7];
            uint8_t f0x7f_8;
            uint8_t _pad1_0x80[16];
            uint32_t f0x90_32;
            uint8_t _pad1_0x94[12];
            uint16_t f0xa0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4c980_1) == 265, "");

struct s_141d4c7e0_1;
struct s_141d4c7e0_2;
struct s_141d4c980_1;
struct s_141d4c7e0_2;

extern const uint8_t g_146301d40[];

int32_t class_146301540__vf4(uint64_t a1, struct s_141d4c7e0_1 *a2, struct s_141d4c7e0_2 *a3);
int32_t class_146301510__vf4(uint64_t a1, struct s_141d4c980_1 *a2, struct s_141d4c980_2 *a3);

#ifdef __cplusplus
}
#endif
