#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141239c20_0 s_1400854e0_0
#define s_141239570_32 s_140001550_32
#define s_141239570_33 s_140014c20_0
#define s_141239570_34 s_14003d350_38
#define s_141239570_35 s_140003a10_33
#define s_141239570_36 s_140003fc0_33
#define s_141239570_37 s_1400019e0_34
#define s_141239570_38 s_140001440_34
#define s_141239a60_2 s_140004ce0_1
#define s_141239a60_32 s_140002320_36
#define s_141239b90_32 s_140001440_34
#define s_141239c20_32 s_14000b5b0_33
#define s_141239c20_33 s_1400df830_33
#define s_141239c20_34 s_14000b5b0_33
#define s_141239c20_35 s_1400b2080_32
#define s_141239c20_36 s_14000b5b0_33
#define s_141239c20_37 s_1400b2080_32
#define s_141239c20_38 s_14000b5b0_33
#define s_141239c20_39 s_1400b2080_32
#define s_141239e30_32 s_140001830_35
#define s_141239e30_33 s_140001830_35
#define s_141239e30_34 s_14000b5b0_33
#define s_141239e30_35 s_14000b5b0_33
#define s_14123a1a0_0 s_140546af0_1
#define s_14123a1a0_1 s_140001440_32
#define s_14123a1a0_32 s_1405e4a60_38
#define s_14123a1a0_33 s_1400f8e20_33
#define s_14123a1a0_34 s_1400f8e20_33
#define s_14123a1a0_35 s_140abcc60_32
#define s_14123a1a0_36 s_140abcc60_32
#define s_144eae720_0 s_1400854e0_0

struct s_141239570_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[69370];
            uint32_t f0x10f00_32;
            uint32_t f0x10f04_32;
            uint8_t _pad_0x10f08[17416];
            uint8_t f0x15310_8;
            uint8_t _pad_0x15311[1987];
            uint32_t f0x15ad4_32;
            uint8_t _pad_0x15ad8[28316];
            uint32_t f0x1c974_32;
            uint8_t _pad_0x1c978[8204];
            uint32_t f0x1e984_32;
            uint8_t _pad_0x1e988[69840];
            uint32_t f0x2fa58_32;
            uint32_t f0x2fa5c_32;
            uint8_t _pad_0x2fa60[256];
            uint32_t f0x2fb60_32;
            uint32_t f0x2fb64_32;
            uint8_t _pad_0x2fb68[2140];
            uint32_t f0x303c4_32;
            uint8_t _pad_0x303c8[128];
            uint32_t f0x30448_32;
            uint8_t _pad_0x3044c[4];
            uint8_t f0x30450_8;
            uint8_t _pad_0x30451[15];
            uint64_t f0x30460_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239570_0) == 197736, "");
struct s_141239e30_36 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239e30_36) == 80, "");
struct s_141239e30_37 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239e30_37) == 80, "");

struct s_141239570_0;
struct s_140004ce0_1;
struct s_1400854e0_0;
struct s_140546af0_1;
struct s_140001440_32;
struct s_1400854e0_0;

void sub_141239570(struct s_141239570_0 *a1);
int32_t sub_141239a60(void *a1, uint32_t a2, struct s_141239a60_2 *a3);
int8_t sub_141239b90(uint32_t a1, int32_t a2);
float sub_141239c20(struct s_141239c20_0 *a1);
int32_t sub_141239e30(void *a1, uint32_t a2, struct s_144eae720_0 *a3);
int32_t sub_14123a1a0(struct s_14123a1a0_0 *a1, struct s_14123a1a0_1 *a2);

#ifdef __cplusplus
}
#endif
