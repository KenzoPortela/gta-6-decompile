#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408bd0c0_32 s_1400016d0_33
#define s_1408bd0c0_40 s_14002cd70_0
#define s_1408bd0c0_33 s_1406d2230_34
#define s_1408bd0c0_34 s_140082570_33
#define s_1408bd0c0_35 s_1406d2230_34
#define s_1408bd0c0_36 s_140001550_33
#define s_1408bd0c0_37 s_140001550_33
#define s_1408bd0c0_38 s_1400095a0_32
#define s_1408bd0c0_41 s_1408bd0c0_39
#define s_1408bd0c0_42 s_140082570_33
#define s_1408bd0c0_43 s_1400df830_33
#define s_1408bd0c0_44 s_140093430_1
#define s_1408bd0c0_46 s_1408bd0c0_45
#define s_1408bd0c0_47 s_140006c10_32
#define s_1408bd0c0_48 s_140006c10_32

struct s_1408bd0c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[12];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[449];
            uint8_t f0x265_8;
            uint8_t f0x266_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd0c0_0) == 615, "");
struct s_1408bd0c0_39 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[294];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd0c0_39) == 343, "");
struct s_1408bd0c0_45 {
    uint8_t _pad_0x0[1496];
    union { uint32_t f0x5d8_32; float f0x5d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd0c0_45) == 1500, "");

struct s_1408bd0c0_0;

extern uint8_t g_149d17204[];
extern uint8_t g_149d17210;
extern uint8_t g_149d17214[];
extern uint8_t g_149d17220;
extern uint8_t g_149d172b4[];
extern uint8_t g_149d172c0;
extern uint8_t g_149d17350[];
extern uint8_t g_149d1735c;
extern uint8_t g_149d17360[];
extern uint8_t g_149d1736c;
extern uint8_t g_149d17370[];
extern uint8_t g_149d1737c;
extern uint8_t g_149d17380[];
extern uint8_t g_149d1738c;
extern uint8_t g_149d17390[];
extern uint8_t g_149d1739c[];
extern uint8_t g_149d173a0[];
extern uint8_t g_149d173ac[];
extern uint8_t g_149d173b0[];
extern uint8_t g_149d173bc;
extern uint8_t g_149d17468[];
extern uint8_t g_149d174a0[];
extern uint8_t g_149d174ac;
extern uint64_t g_14a98d8e0;

uint64_t sub_1408bd0c0(struct s_1408bd0c0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
