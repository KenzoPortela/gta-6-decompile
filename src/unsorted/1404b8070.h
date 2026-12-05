#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b8080_0 s_140323470_0

struct s_1404b8070_0 {
    uint8_t _pad_0x0[1564];
    uint32_t f0x61c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8070_0) == 1568, "");

struct s_1404b8070_0;
struct s_140323470_0;

void sub_1404b8070(struct s_1404b8070_0 *a1);
void sub_1404b8080(struct s_1404b8080_0 *a1);

#ifdef __cplusplus
}
#endif
