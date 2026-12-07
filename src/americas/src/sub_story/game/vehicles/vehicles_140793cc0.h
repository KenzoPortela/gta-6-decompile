#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140793cc0_0 s_140001440_32
#define s_140793d00_32 s_1406046d0_16
#define s_140793d00_33 s_140052c00_37

struct s_140793d00_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[180];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793d00_0) == 328, "");

struct s_140001440_32;
struct s_140793d00_0;

int8_t sub_140793cc0(struct s_140793cc0_0 *a1);
int8_t sub_140793cd0(uint32_t a1);
int32_t sub_140793d00(struct s_140793d00_0 *a1);

#ifdef __cplusplus
}
#endif
