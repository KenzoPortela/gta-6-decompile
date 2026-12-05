#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407481a0_0 s_140747fe0_0
#define s_140747fe0_32 s_140014650_34
#define s_140747fe0_33 s_140014650_34
#define s_1407481f0_0 s_14003aff0_32

struct s_140747fe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747fe0_0) == 36, "");
#define s_140747fe0_1 class_14667eb80

struct s_140747fe0_0;
#define s_140747fe0_1 class_14667eb80
struct class_14667eb80;
struct s_140747fe0_0;
struct s_14003aff0_32;

void sub_140747fe0(struct s_140747fe0_0 *a1, struct s_140747fe0_1 *a2);
void sub_1407481a0(struct s_1407481a0_0 *a1);
void sub_1407481f0(struct s_1407481f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
