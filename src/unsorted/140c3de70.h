#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3de90_32 s_140001550_32
#define s_140c3de90_33 s_140003a10_33
#define s_140c3de90_34 s_140494690_34
#define s_140c3de90_35 s_140003a10_33
#define s_140c3de90_36 s_140003a10_33

struct s_140c3de90_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3de90_0) == 144, "");

struct s_140c3de90_0;

int8_t sub_140c3de70(void);
void sub_140c3de90(struct s_140c3de90_0 *a1);

#ifdef __cplusplus
}
#endif
