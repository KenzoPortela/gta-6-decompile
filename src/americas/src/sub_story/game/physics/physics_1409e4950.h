#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e4950_32 s_1400016d0_33
#define s_1409e4950_34 s_1402b7250_1
#define s_1409e4950_35 s_14001cf20_0
#define s_1409e4950_36 s_140001440_32

struct s_1409e4950_33 {
    uint8_t _pad_0x0[5848];
    union { uint32_t f0x16d8_32; float f0x16d8_f32; };
    uint8_t _pad_0x16dc[1180];
    uint64_t f0x1b78_64;
    uint64_t f0x1b80_64;
    uint8_t _pad_0x1b88[77];
    uint8_t f0x1bd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4950_33) == 7126, "");
#define s_1409e4950_0 class_1463ca1c0

#define s_1409e4950_0 class_1463ca1c0
struct class_1463ca1c0;

int8_t sub_1409e4950(struct s_1409e4950_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
