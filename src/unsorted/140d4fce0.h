#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d4fd60_0 s_14057d9e0_1
#define s_140d4fd80_32 s_140578680_32
#define s_14057d9e0_1 s_140001550_33

struct s_140d4fd80_33 {
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[16];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fd80_33) == 517, "");
#define s_140d4fce0_0 class_1466c8640
#define s_140d4fd80_0 class_1466c8640

#define s_140d4fce0_0 class_1466c8640
struct class_1466c8640;
struct s_140001550_33;
#define s_140d4fd80_0 class_1466c8640
struct class_1466c8640;

void sub_140d4fce0(struct s_140d4fce0_0 *a1);
uint128_t sub_140d4fd60(struct s_140d4fd60_0 *a1);
uint64_t sub_140d4fd80(struct s_140d4fd80_0 *a1);

#ifdef __cplusplus
}
#endif
