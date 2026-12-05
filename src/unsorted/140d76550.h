#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d76550_0 s_140007210_32
#define s_140d76580_32 s_140384c90_32
#define s_140d76580_35 s_140003ab0_36
#define s_140d76580_36 s_1404b0230_32

struct s_140d76580_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[224];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[11];
            uint8_t f0x11b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76580_0) == 284, "");
#define s_140d76580_34 class_1463cda20
#define s_140d76580_33 class_146707380

struct s_140007210_32;
struct s_140d76580_0;

extern uint64_t g_146de50a0;

struct s_140d76550_0 *sub_140d76550(struct s_140d76550_0 *a1);
void sub_140d76580(struct s_140d76580_0 *a1, void *a2);
int8_t sub_140d767c0(void *a1);

#ifdef __cplusplus
}
#endif
