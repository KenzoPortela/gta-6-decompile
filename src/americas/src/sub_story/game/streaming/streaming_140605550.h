#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450128a0_0 s_14019c3e0_33

struct s_140605550_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605550_0) == 56, "");
struct s_140605550_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605550_1) == 17, "");
struct s_140605550_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605550_32) == 24, "");

struct s_140605550_0;
struct s_140605550_1;
struct s_14019c3e0_33;

void sub_140605550(struct s_140605550_0 *a1, struct s_140605550_1 *a2);
int32_t sub_140605960(void *a1, struct s_1450128a0_0 *a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
