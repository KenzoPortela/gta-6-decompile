#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9d410_35 s_1403c9470_0
#define s_140e9d550_0 s_1403c9470_0
#define s_140e9d410_32 s_140001440_32
#define s_140e9d410_34 s_140026970_2

struct s_140e9d410_33 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d410_33) == 7792, "");
#define s_140e9d410_0 class_1466a5a40

struct class_1466a5a40;
struct s_1403c9470_0;

void sub_140e9d410(struct class_1466a5a40 *a1);
void sub_140e9d550(struct s_140e9d550_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
