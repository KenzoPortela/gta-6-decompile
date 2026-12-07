#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b20c70_0 s_140081150_36

struct s_145b20c70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20c70_1) == 81, "");

struct class_146707560;
struct s_141d58100_1;
struct s_140081150_36;
struct s_145b20c70_1;

int8_t sub_145b20c70(struct s_145b20c70_0 *a1, struct s_145b20c70_1 *a2);

#ifdef __cplusplus
}
#endif
