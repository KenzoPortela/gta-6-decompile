#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406fd680_32 s_140057810_32

struct s_1406fd680_0 {
    uint8_t _pad_0x0[6644];
    uint32_t f0x19f4_32;
    uint32_t f0x19f8_32;
    uint8_t _pad_0x19fc[4];
    uint32_t f0x1a00_32;
    uint32_t f0x1a04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fd680_0) == 6664, "");

struct s_1406fd680_0;

void sub_1406fd670(void);
void sub_1406fd680(struct s_1406fd680_0 *a1);

#ifdef __cplusplus
}
#endif
