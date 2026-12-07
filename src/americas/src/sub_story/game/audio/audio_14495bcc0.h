#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495bd70_33 s_140450a80_32

struct s_14495bd70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bd70_0) == 16, "");
struct s_14495bd70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bd70_32) == 16, "");

struct s_14495bd70_0;

uint64_t sub_14495bcc0(void *a1);
uint64_t sub_14495bd70(struct s_14495bd70_0 *a1);

#ifdef __cplusplus
}
#endif
