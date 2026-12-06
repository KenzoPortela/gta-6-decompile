#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a77870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77870_0) == 16, "");
struct s_140a77870_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77870_32) == 20, "");
struct s_140a77870_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77870_33) == 24, "");

#define s_140343c50_0 class_14633bd40
struct class_14633bd40;
struct s_140a77870_0;

int8_t sub_140a77870(struct s_140a77870_0 *a1);
int8_t sub_140a77910(struct s_140343c50_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
