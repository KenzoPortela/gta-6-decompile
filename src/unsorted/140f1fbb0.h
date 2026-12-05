#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f1ff90_0 s_14020f260_0
#define s_140f1fbb0_32 s_140384900_34
#define s_140f1fbb0_34 s_140003c30_33
#define s_140f1ff50_33 s_140001550_33
#define s_140f1ffc0_38 s_140001550_33
#define s_14020f260_0 s_1400554e0_0

struct s_140f1fbb0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1fbb0_1) == 16, "");
struct s_140f1fbb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1fbb0_33) == 16, "");
struct s_140f1ff50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ff50_32) == 24, "");
struct s_140f1ffc0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ffc0_32) == 104, "");
struct s_140f1ffc0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ffc0_33) == 24, "");
struct s_140f1ffc0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ffc0_34) == 24, "");
struct s_140f1ffc0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ffc0_35) == 24, "");
struct s_140f1ffc0_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ffc0_36) == 24, "");
struct s_140f1ffc0_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ffc0_37) == 24, "");

struct class_1467071a0;
struct s_140f1fbb0_1;
struct s_1400554e0_0;
struct s_142bc5b70_0;

extern uint8_t g_147bdf360;
extern uint64_t g_147bdf370;

int32_t sub_140f1ff00(uint32_t a1, uint32_t a2);
int32_t sub_140f1ff30(uint32_t a1, struct s_142bc5b70_0 *a2);
int32_t sub_140f1ff50(uint32_t a1);
void sub_140f1ff90(struct s_140f1ff90_0 *a1, uint32_t a2);
int8_t sub_140f1ffc0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
