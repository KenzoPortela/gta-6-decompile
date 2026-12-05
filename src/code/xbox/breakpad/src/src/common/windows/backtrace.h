#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455fde00_32 s_1455e3c00_33
#define s_1455fee40_32 s_1455e3c00_33
#define s_1455ff840_2 s_1455e3c00_33
#define s_1455ff840_32 s_1455e3c00_33
#define s_1455ff840_33 s_1455e3c00_33
#define s_1455ff840_34 s_1455e3c00_33
#define s_1455ffa90_3 s_1455e3c00_33
#define s_1455ffa90_32 s_1455e3c00_33
#define s_1455ffd40_32 s_1455e3c00_33
#define s_1455fdcc0_0 s_1455e7bc0_0
#define s_1455fdaf0_1 s_1422150b0_2
#define s_1455fde00_33 s_1455fdaf0_1
#define s_1455ff100_1 s_1455fdaf0_1
#define s_1455ff480_1 s_1455fdaf0_1
#define s_1455fde00_0 s_1455e7d40_0
#define s_1455fee40_0 s_1455fde00_0
#define s_1455ff840_0 s_1455fde00_0
#define s_1455ffa90_0 s_1455fde00_0
#define s_1455ffd40_0 s_1455fde00_0
#define s_1455fee40_1 s_1422150b0_2
#define s_1455ff100_32 s_140001550_33
#define s_1455ff100_33 s_140001550_33
#define s_1455ff100_34 s_140001550_33
#define s_1455ff100_35 s_140001550_33
#define s_1455ff600_32 s_140001550_33
#define s_1455ff840_35 s_1455e7d40_33
#define s_1455ffd40_1 s_1455ff840_35
#define s_1455ffa90_33 s_1455e5cb0_32

struct s_1455fdb40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455fdb40_0) == 32, "");
struct s_1455fde00_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455fde00_34) == 32, "");
struct s_1455fee40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[22];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455fee40_33) == 96, "");
struct s_1455ff540_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[14];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ff540_0) == 64, "");
struct s_1455ffd40_3 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ffd40_3) == 32, "");

struct s_1455e3ba0_0;
struct s_1455e5c20_1;
struct s_1422150b0_2;
struct s_1455fdb40_0;
struct s_1455e7bc0_0;
struct s_1455e7d40_0;
struct s_1455e7d40_0;
struct s_1422150b0_2;
struct s_1422150b0_2;
struct s_1422150b0_2;
struct s_1455ff540_0;
struct s_1455e7d40_0;
struct s_1455e3c00_33;
struct s_1455e7d40_0;
struct s_1455e3c00_33;
struct s_1455e7d40_0;
struct s_1455e7d40_33;
struct s_1455ffd40_3;

extern const uint8_t g_145f43178[];
extern const uint8_t g_145f43180[];
extern const uint8_t g_14678d450[];
extern uint8_t g_146e08bc0[];

struct s_1455e3ba0_0 *sub_1455fdaf0(struct s_1455e3ba0_0 *a1, struct s_1455fdaf0_1 *a2);
struct s_1455fdb40_0 *sub_1455fdb40(struct s_1455fdb40_0 *a1, uint64_t a2, uint16_t a3);
void *sub_1455fdcc0(struct s_1455fdcc0_0 *a1, uint64_t a2, void *a3);
struct s_1455fde00_0 *sub_1455fde00(struct s_1455fde00_0 *a1);
void sub_1455fee10(uint64_t a1, void *a2);
void *sub_1455fee40(struct s_1455fee40_0 *a1, struct s_1455fee40_1 *a2);
void sub_1455fef40(void *a1, void *a2, void *a3);
struct s_1455ff100_1 *sub_1455ff100(uint64_t a1, struct s_1455ff100_1 *a2, void *a3);
void sub_1455ff2c0(void *a1, void *a2, void *a3);
struct s_1455ff480_1 *sub_1455ff480(uint64_t a1, struct s_1455ff480_1 *a2, uint64_t a3);
void sub_1455ff540(struct s_1455ff540_0 *a1);
void *sub_1455ff600(void *a1, void *a2);
void *sub_1455ff840(struct s_1455ff840_0 *a1, void *a2, struct s_1455ff840_2 *a3, struct s_1455e5c20_1 *a4, uint64_t a5);
void *sub_1455ffa90(struct s_1455ffa90_0 *a1, void *a2, uint8_t a3, struct s_1455ffa90_3 *a4, uint64_t a5, uint64_t a6);
struct s_1455ffd40_1 *sub_1455ffd40(struct s_1455ffd40_0 *a1, struct s_1455ffd40_1 *a2, uint64_t a3, struct s_1455ffd40_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
