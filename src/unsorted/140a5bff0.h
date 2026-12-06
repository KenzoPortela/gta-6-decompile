#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5c030_0 s_1408e9e00_0
#define s_140a5c030_32 s_140001550_32
#define s_140a5c030_33 s_140003a10_33
#define s_140a5c030_34 s_140494690_34
#define s_140a5c030_35 s_140003a10_33
#define s_140a5c030_36 s_140003a10_33

struct s_140a5c010_0 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[20];
    uint32_t f0x980_32;
    uint8_t _pad_0x984[92];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c010_0) == 2532, "");

struct class_14651c9a0;

int32_t sub_140a5bff0(void);

#ifdef __cplusplus
}
#endif
