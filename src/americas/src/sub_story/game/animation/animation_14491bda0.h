#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14491bde0_1 s_14491bda0_1
#define s_14491be00_0 s_14002d460_32
#define s_14491be00_32 s_1401aded0_32
#define s_14491be20_0 s_140001440_32
#define s_1450b3ee0_0 s_140015390_0

struct s_14491bda0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491bda0_1) == 88, "");
struct s_14491be00_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491be00_1) == 88, "");

struct s_14491bda0_1;
struct s_14491bda0_1;
struct s_14002d460_32;
struct s_14491be00_1;
struct s_140001440_32;
struct s_140015390_0;

void sub_14491bda0(struct s_1450b3ee0_0 *a1, struct s_14491bda0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_14491bde0(void *a1, struct s_14491bde0_1 *a2);
void sub_14491be00(struct s_14491be00_0 *a1, struct s_14491be00_1 *a2, uint32_t a3);
void sub_14491be20(struct s_14491be20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
