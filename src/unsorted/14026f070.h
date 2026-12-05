#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026f070_0 s_14002cd70_0
#define s_14026f070_32 s_140001550_32
#define s_14026f070_33 s_140001550_33
#define s_14026f070_34 s_1400095a0_32
#define s_14026f070_37 s_140066dc0_40
#define s_14026f070_38 s_1400095a0_32
#define s_14026f070_41 s_140066dc0_40

struct s_14026f070_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f070_35) == 16, "");
struct s_14026f070_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f070_36) == 40, "");
struct s_14026f070_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f070_39) == 16, "");
struct s_14026f070_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f070_40) == 40, "");

struct s_14002cd70_0;

uint64_t sub_14026f070(struct s_14026f070_0 *a1, float a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
