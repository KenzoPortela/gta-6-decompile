#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145177d50_2 s_1401be7e0_35
#define s_145177d50_34 s_140065f80_16
#define s_145177d50_35 s_1400535c0_34
#define s_1451781e0_33 s_140096f50_49
#define s_1451783b0_0 s_140006c10_32

struct s_145177d50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145177d50_0) == 40, "");
struct s_145177d50_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145177d50_32) == 72, "");
struct s_145177d50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145177d50_33) == 28, "");
struct s_1451781e0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451781e0_32) == 72, "");
struct s_1451784f0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[146];
    uint16_t f0x112_16;
    uint8_t _pad_0x114[24];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[64];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451784f0_0) == 428, "");
struct s_1451784f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451784f0_1) == 16, "");
struct s_1451784f0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451784f0_32) == 72, "");
struct s_1451784f0_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[128];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451784f0_33) == 184, "");

struct s_1402a9810_0;
struct s_145177d50_0;
struct s_1401be7e0_35;
struct s_140006c10_32;
struct s_1451784f0_0;
struct s_1451784f0_1;

extern const uint8_t g_146622980[];
extern const uint8_t g_146622bb0[];
extern const uint8_t g_146622be0[];
extern const uint8_t g_146622c10[];
extern const uint8_t g_146622c40[];

void *sub_145177d50(struct s_145177d50_0 *a1, void *a2, struct s_145177d50_2 *a3, uint32_t a4);
void sub_1451781e0(struct s_1402a9810_0 *a1, void *a2, void *a3, uint16_t a4);
void sub_1451783b0(struct s_1451783b0_0 *a1, void *a2);
void sub_1451784f0(struct s_1451784f0_0 *a1, struct s_1451784f0_1 *a2, void *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
