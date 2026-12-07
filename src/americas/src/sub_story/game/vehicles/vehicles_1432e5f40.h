#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432e5f40_33 s_140049890_33
#define s_1432e5f40_34 s_140049890_34
#define s_1432e5f40_35 s_140049890_33
#define s_1432e5f40_36 s_140049890_34
#define s_1432e5f40_37 s_140049890_34
#define s_1432e5f40_38 s_140049890_33
#define s_1432e5f40_39 s_140049890_34
#define s_1432e5f40_40 s_140049890_34
#define s_1432e5f40_41 s_140049890_33
#define s_1432e5f40_42 s_140049890_34
#define s_1432e5f40_43 s_140049890_33
#define s_1432e5f40_45 s_140014c20_0
#define s_1432e5f40_46 s_140049890_33
#define s_1432e6a60_32 s_140049890_33
#define s_1432e6a60_33 s_140fa5050_34
#define s_1432e6a60_34 s_140049890_34
#define s_1432e6a60_35 s_140049890_33
#define s_1432e6a60_36 s_140049890_34
#define s_1432e6a60_37 s_140049890_33
#define s_1432e6a60_38 s_140049890_34
#define s_1432e6a60_39 s_140049890_34
#define s_1432e6f00_16 s_1403cb1c0_32
#define s_1432e6f00_32 s_140049890_33
#define s_1432e6f00_34 s_141730820_37
#define s_1432e6f00_35 s_141730820_37
#define s_1432e6f00_36 s_140049890_34

struct s_1432e5f40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e5f40_0) == 112, "");
struct s_1432e5f40_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[6];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e5f40_32) == 63, "");
struct s_1432e5f40_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e5f40_44) == 36, "");
struct s_1432e6a60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e6a60_0) == 72, "");
struct s_1432e6f00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[52];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e6f00_0) == 104, "");
struct s_1432e6f00_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e6f00_33) == 48, "");

struct s_1432e5f40_0;
struct s_1432e6a60_0;
struct s_1432e6f00_0;

extern uint8_t g_148568148[];
extern uint32_t g_14856814c;
extern uint64_t g_148568150;
extern uint8_t g_148568160[];
extern uint32_t g_148568164;
extern uint64_t g_148568168;
extern uint8_t g_148568178[];
extern uint32_t g_14856817c;
extern uint64_t g_148568180;

void sub_1432e5f40(struct s_1432e5f40_0 *a1);
void sub_1432e6a60(struct s_1432e6a60_0 *a1);
void sub_1432e6f00(struct s_1432e6f00_0 *a1);
void sub_1432e7140(void);
int8_t sub_1432e7180(uint32_t a1);
void sub_1432e7190(void);
void sub_1432e71d0(void);

#ifdef __cplusplus
}
#endif
