#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5e710_0 s_1402eb290_0
#define s_141d5e710_1 s_140003fc0_0
#define s_141d5e710_32 s_140001550_32
#define s_141d5e710_33 s_140003a10_33
#define s_141d5e710_35 s_140003a10_33
#define s_141d5e710_36 s_14003d350_38
#define s_141d5e710_37 s_140003a10_33

struct s_141d5e710_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5e710_3) == 20, "");
#define s_141d5e710_34 class_1463245e0
#define s_141d5e710_38 class_1466cdac0

struct s_1402eb290_0;
struct s_140003fc0_0;
struct s_141d5e710_3;

int32_t sub_141d5e710(struct s_141d5e710_0 *a1, struct s_141d5e710_1 *a2, uint32_t a3, struct s_141d5e710_3 *a4);

#ifdef __cplusplus
}
#endif
