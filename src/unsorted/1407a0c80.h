#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a0e70_0 s_1401807d0_0
#define s_1407a0e80_1 s_1401807d0_0
#define s_1407a0f00_0 s_1401807d0_0
#define s_1407a0ca0_0 s_1404dfad0_0
#define s_1407a0f90_0 s_1404dfad0_0
#define s_1407a0ca0_1 s_140550e30_0
#define s_1407a0ca0_32 s_140006c10_32
#define s_1407a0e80_0 s_14001b020_1
#define s_1407a0f90_32 s_1401506a0_32
#define s_1407a1090_1 s_14001b020_1
#define s_142362640_2 s_140214c90_1

struct s_1407a1090_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint8_t f0xa_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1090_0) == 12, "");

struct s_1404dfad0_0;
struct s_140550e30_0;
struct s_1401807d0_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_1404dfad0_0;
struct s_1407a1090_0;
struct s_14001b020_1;
struct s_140214c90_1;

int8_t sub_1407a0c80(struct s_1407a0ca0_1 *a1);
int8_t sub_1407a0ca0(struct s_1407a0ca0_0 *a1, struct s_1407a0ca0_1 *a2, uint8_t a3);
void sub_1407a0e70(struct s_1407a0e70_0 *a1);
void sub_1407a0e80(struct s_1407a0e80_0 *a1, struct s_1407a0e80_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6);
void *sub_1407a0f00(struct s_1407a0f00_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_1407a0f90(struct s_1407a0f90_0 *a1, void *a2, struct s_142362640_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8);
int8_t sub_1407a1090(struct s_1407a1090_0 *a1, struct s_1407a1090_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
