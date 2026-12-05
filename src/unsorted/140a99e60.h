#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a99e60_32 s_140935df0_32
#define s_140a99eb0_32 s_140001550_32
#define s_140a99eb0_33 s_140234900_34
#define s_140a99eb0_36 s_140007340_32
#define s_140a99eb0_37 s_140003a10_33
#define s_140a99eb0_38 s_140038110_0
#define s_140a99eb0_39 s_140003a10_33

struct s_140a99eb0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99eb0_34) == 176, "");
struct s_140a99eb0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99eb0_35) == 168, "");

struct class_146208640;
struct class_14651ccc0;

void class_146208640__vf110(struct class_146208640 *self);
void class_14651ccc0__vf110(struct class_14651ccc0 *self);

#ifdef __cplusplus
}
#endif
