#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14085fbc0_3 s_14006a390_1
#define s_14085fbc0_0 s_14012eab0_0
#define s_14085fbc0_1 s_14064a150_45
#define s_14085fbc0_32 s_140001550_32
#define s_14085fbc0_33 s_140003a10_33

struct s_14085fbc0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085fbc0_34) == 28, "");

struct s_14012eab0_0;
struct s_14064a150_45;
struct s_14006a390_1;

int8_t sub_14085fbc0(struct s_14085fbc0_0 *a1, struct s_14085fbc0_1 *a2, void *a3, struct s_14085fbc0_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
