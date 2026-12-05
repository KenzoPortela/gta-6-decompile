#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7dc70_36 s_1400016d0_33
#define s_140c7dc70_0 s_1401e87d0_0
#define s_140c7dc70_32 s_140001550_32
#define s_140c7dc70_33 s_140003a10_33
#define s_140c7dc70_34 s_140003fc0_33
#define s_140c7dc70_37 s_140001440_34
#define s_140c7dc70_38 s_14018d460_32

struct s_140c7dc70_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[2];
            uint8_t f0xa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[7];
            uint8_t f0x7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7dc70_1) == 12, "");
struct s_140c7dc70_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[224];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7dc70_35) == 296, "");

struct class_146523ca0;
struct s_140c7dc70_1;

void sub_140c7dc70(struct class_146523ca0 *a1, struct s_140c7dc70_1 *a2);

#ifdef __cplusplus
}
#endif
