#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d64890_32 s_1402bc1e0_32
#define s_141d5d5b0_0 s_140ea9c60_2

struct s_140d64890_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d64890_1) == 24, "");
#define s_140d64890_0 class_146732990

#define s_140d64890_0 class_146732990
struct class_146732990;
struct s_140d64890_1;
struct s_140ea9c60_2;

int32_t sub_140d64880(struct s_140d64890_0 *a1, struct s_140d64890_1 *a2, struct s_141d5d5b0_0 *a3);
int32_t sub_140d64890(struct s_140d64890_0 *a1, struct s_140d64890_1 *a2, struct s_141d5d5b0_0 *a3);

#ifdef __cplusplus
}
#endif
