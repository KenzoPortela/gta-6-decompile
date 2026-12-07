#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dc640_0 s_1402bc1e0_32
#define s_1445dc640_34 s_1402bc1e0_32
#define s_1445dc640_35 s_14041fc70_0
#define s_1445dc640_42 s_14041fc70_0
#define s_1445dc640_46 s_14041fc70_0
#define s_1445dc640_38 s_14110be40_32
#define s_1445dc640_36 s_1445dc640_33
#define s_1445dc640_37 s_14003aff0_32
#define s_1445dc640_41 s_1409ffea0_33
#define s_1445dc640_45 s_1409ffea0_33

struct s_1445dc640_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc640_2) == 36, "");
struct s_1445dc640_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc640_33) == 32, "");
struct s_1445dc640_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc640_39) == 32, "");
struct s_1445dc640_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc640_40) == 48, "");
struct s_1445dc640_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc640_43) == 32, "");
struct s_1445dc640_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc640_44) == 48, "");
#define s_1445dc640_32 class_14663ea80

struct s_1402bc1e0_32;
struct s_1445dc640_2;

uint32_t sub_1445dc640(struct s_1445dc640_0 *a1, uint64_t a2, struct s_1445dc640_2 *a3);

#ifdef __cplusplus
}
#endif
