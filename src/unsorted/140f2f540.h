#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2f570_32 s_140001550_32
#define s_140f2f570_33 s_140003a10_33
#define s_140f2f570_34 s_140003fc0_33

struct s_140f2f570_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f570_0) == 24, "");

struct s_140f2f570_0;

struct s_140f2f570_0 *sub_140f2f540(void);
struct s_140f2f570_0 *sub_140f2f570(struct s_140f2f570_0 *a1);

#ifdef __cplusplus
}
#endif
