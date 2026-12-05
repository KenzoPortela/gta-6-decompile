#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079f780_0 s_14079f5f0_0
#define s_14079f800_0 s_14079f5f0_0
#define s_14079f760_1 s_140126df0_0
#define s_14079f780_32 s_140001440_32
#define s_14079f800_32 s_14005feb0_0

struct s_14079f5f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[48];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[296];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint64_t f0x178_64;
            uint8_t _pad_0x180[161];
            uint8_t f0x221_8;
            uint8_t f0x222_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f5f0_0) == 547, "");
struct s_14079f860_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f860_32) == 138, "");

struct s_14079f5f0_0;
struct s_140126df0_0;
struct s_14079f5f0_0;
struct s_14079f5f0_0;

int32_t sub_14079f5f0(struct s_14079f5f0_0 *a1);
void sub_14079f760(uint64_t a1, struct s_14079f760_1 *a2);
int32_t sub_14079f780(struct s_14079f780_0 *a1);
int32_t sub_14079f7c0(uint32_t a1);
void sub_14079f800(struct s_14079f800_0 *a1);
void sub_14079f860(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
