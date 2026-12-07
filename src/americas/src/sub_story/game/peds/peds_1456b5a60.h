#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b5ac0_0 s_1402112f0_0
#define s_1456b5ac0_1 s_1400b6b80_33
#define s_14037f2f0_2 s_140067900_33

struct s_1456b5ac0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4560];
            uint64_t f0x11d0_64;
            uint8_t _pad_0x11d8[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4565];
            uint64_t f0x11d5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b5ac0_32) == 4573, "");

struct s_140067900_33;
struct s_1402112f0_0;
struct s_1400b6b80_33;

void sub_1456b5a60(uint32_t a1, uint32_t a2, uint64_t a3, struct s_14037f2f0_2 *a4);
void sub_1456b5ac0(struct s_1456b5ac0_0 *a1, struct s_1456b5ac0_1 *a2);

#ifdef __cplusplus
}
#endif
