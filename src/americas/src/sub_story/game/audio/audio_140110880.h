#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#define s_140110880_32 s_140001550_32
#define s_140110880_34 s_14006e770_32
#define s_140110880_35 s_140003a10_33
#define s_140110880_36 s_140003a10_33
#define s_140110880_38 s_140003a10_33
#define s_140110880_39 s_14006e770_32
#define s_140110880_40 s_14006e770_32

#define FD_SLOTS_class_1465f8b60 FD_SLOTS_class_1465f9120
struct class_1465f8b60_vtbl { FD_SLOTS_class_1465f8b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f8b60_vtbl) == 240, "");
#define FD_FIELDS_class_1465f8b60 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x100[40]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[3]; \
            uint64_t f0x15c_64; \
            uint64_t f0x164_64; \
            uint32_t f0x16c_32; \
            uint8_t _pad_0x170[14]; \
            uint64_t f0x17e_64; \
            uint8_t f0x186_8; \
            uint64_t f0x187_64; \
            uint8_t f0x18f_8; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
            uint8_t f0x198_8; \
            uint8_t f0x199_8; \
            uint8_t f0x19a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[141]; \
            uint32_t f0x18d_32; \
            uint8_t _pad1_0x191[7]; \
            uint16_t f0x198_16; \
        }; \
    };
struct class_1465f8b60 { union { struct class_1465f8b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f8b60 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, void *a3); struct class_1465f8b60 * ctor(); struct class_1465f8b60 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint8_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f8b60) == 411, "");
struct s_140110880_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[188];
    uint16_t f0xfc_16;
    uint8_t _pad_0xfe[42];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[24];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t f0x158_8;
    uint8_t _pad_0x159[19];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[29];
    uint32_t f0x18d_32;
    uint8_t _pad_0x191[7];
    uint8_t f0x198_8;
    uint8_t f0x199_8;
    uint8_t f0x19a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140110880_0) == 411, "");
struct s_140110880_33 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[87];
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140110880_33) == 216, "");
struct s_140110880_37 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint16_t f0x8c_16;
    uint8_t _pad_0x8e[16];
    uint16_t f0x9e_16;
    uint8_t _pad_0xa0[89];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140110880_37) == 250, "");

struct class_1465f8b60;

int32_t sub_140110880(struct class_1465f8b60 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
