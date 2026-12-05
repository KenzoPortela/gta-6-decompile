#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079ab60_0 s_14079a8e0_0
#define s_14079ac80_0 s_14079a8e0_0
#define s_14079ab60_32 s_14079a8e0_32
#define s_14079ac80_32 s_14079a8e0_32
#define s_14079ab60_33 s_14079a8e0_33
#define s_14079ac80_33 s_14079a8e0_33
#define s_14524f9f0_1 s_1403dd300_1

struct s_14079a840_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079a840_32) == 52, "");
struct s_14079a8e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079a8e0_0) == 40, "");
struct s_14079a8e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079a8e0_32) == 48, "");
struct s_14079a8e0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079a8e0_33) == 40, "");

struct s_14079a8e0_0;
struct s_14079a8e0_0;
struct s_14079a8e0_0;
struct s_1403dd300_1;

extern const uint8_t g_14654ff70[];
extern uint64_t g_14abc4288;

void sub_14079a840(void *a1);
void sub_14079a8e0(struct s_14079a8e0_0 *a1, uint32_t a2, struct s_14524f9f0_1 *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_14079aa60(uint16_t a1, uint16_t a2, void *a3, void *a4);
void *sub_14079aac0(uint16_t a1, void *a2);
void sub_14079aad0(uint8_t a1, uint16_t a2, void *a3, void *a4);
uint64_t sub_14079ab30(uint32_t a1);
int32_t sub_14079ab60(struct s_14079ab60_0 *a1, uint32_t a2);
int32_t sub_14079ac50(uint32_t a1);
void sub_14079ac80(struct s_14079ac80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
