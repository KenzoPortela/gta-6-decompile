#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b0a890_33 s_14001b020_1
#define s_140b0a890_34 s_14020cea0_33
#define s_140b0a890_35 s_1405e8a60_32
#define s_140b0a890_36 s_14001b020_1
#define s_140b0a890_37 s_14001b020_1
#define s_140b0a930_33 s_14001b020_1
#define s_140b0a930_34 s_14020cea0_33
#define s_140b0a930_36 s_14001b020_1
#define s_140b0a930_37 s_140374e20_40
#define s_140b0a930_38 s_14001b020_1
#define s_140b0a930_40 s_1409d3fc0_35

struct s_140b0a890_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a890_32) == 1096, "");
struct s_140b0a890_38 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a890_38) == 1096, "");
struct s_140b0a890_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a890_39) == 32, "");
struct s_140b0a930_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a930_32) == 1096, "");
struct s_140b0a930_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a930_35) == 1096, "");
struct s_140b0a930_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a930_39) == 1096, "");

void sub_140b0a870(uint8_t a1, void *a2);
void sub_140b0a890(uint64_t a1);
void sub_140b0a930(uint64_t a1);

#ifdef __cplusplus
}
#endif
