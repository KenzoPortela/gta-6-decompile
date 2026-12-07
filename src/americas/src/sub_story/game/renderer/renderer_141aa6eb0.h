#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa6eb0_0 s_140a5bdf0_0
#define s_141aa6eb0_32 s_1400095a0_32
#define s_141aa6eb0_34 s_14003d350_38
#define s_141aa6f70_2 s_140001550_33
#define s_141aa6f70_32 s_140115030_32
#define s_141aa6f70_34 s_140057c80_38

struct s_141aa6eb0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa6eb0_33) == 341, "");
struct s_141aa6f70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa6f70_33) == 24, "");
#define s_141aa6eb0_35 class_14646f650

struct s_140a5bdf0_0;
struct s_140001550_33;

void sub_141aa6eb0(struct s_141aa6eb0_0 *a1);
void sub_141aa6f70(void *a1, void *a2, struct s_141aa6f70_2 *a3, float a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
