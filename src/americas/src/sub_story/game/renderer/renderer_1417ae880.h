#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417aead0_32 s_1400016d0_33
#define s_1417aea70_0 s_14047fa70_0
#define s_1417ae930_33 s_1404ecfe0_1
#define s_1417aeab0_0 s_1404ecfe0_1
#define s_1417ae880_32 s_140001550_33
#define s_1417ae880_33 s_140001550_33
#define s_1417ae880_34 s_140c31bb0_33
#define s_1417ae930_32 s_140001550_33

struct s_1417ae880_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ae880_1) == 40, "");
#define s_1417ae880_0 class_146344b20
#define s_1417ae930_0 class_146344b20
#define s_1417aead0_0 class_146344b20

#define s_1417ae880_0 class_146344b20
struct class_146344b20;
struct s_1417ae880_1;
#define s_1417ae930_0 class_146344b20
struct class_146344b20;
struct s_14047fa70_0;
struct s_1404ecfe0_1;
#define s_1417aead0_0 class_146344b20
struct class_146344b20;

uint64_t sub_1417ae880(struct s_1417ae880_0 *a1, struct s_1417ae880_1 *a2);
uint64_t sub_1417ae930(struct s_1417ae930_0 *a1, struct s_1417aea70_0 *a2, void *a3);
int8_t sub_1417aea70(struct s_1417aea70_0 *a1, void *a2);
struct s_1417aeab0_0 *sub_1417aeab0(struct s_1417aeab0_0 *a1);
void sub_1417aead0(struct s_1417aead0_0 *a1);

#ifdef __cplusplus
}
#endif
