#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429c45d0_2 s_140c27880_0
#define s_1429c4790_2 s_140c27880_0
#define s_1429c4b50_2 s_140c27880_0
#define s_1429c4790_1 s_14005d3e0_42
#define s_1429c4790_32 s_140001140_32
#define s_1429c4b50_1 s_140261fe0_0
#define s_1429c4b50_32 s_14001a900_38
#define s_1429c4d50_2 s_1400f7570_0

struct s_1429c4990_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429c4990_2) == 20, "");

struct class_14630bec0;
struct s_140c27880_0;
struct s_14005d3e0_42;
struct s_140c27880_0;
struct s_1429c4990_2;
struct s_140261fe0_0;
struct s_140c27880_0;
struct s_1400f7570_0;

uint64_t sub_1429c45d0(uint64_t a1, void *a2, struct s_1429c45d0_2 *a3);
int32_t sub_1429c4760(void *a1, uint16_t a2, void *a3);
uint64_t sub_1429c4790(uint64_t a1, struct s_1429c4790_1 *a2, struct s_1429c4790_2 *a3);
void sub_1429c4990(void *a1, uint64_t a2, struct s_1429c4990_2 *a3);
uint64_t sub_1429c4b50(uint64_t a1, struct s_1429c4b50_1 *a2, struct s_1429c4b50_2 *a3);
void sub_1429c4d50(void *a1, uint64_t a2, struct s_1429c4d50_2 *a3);

#ifdef __cplusplus
}
#endif
