#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a5f60_0 s_140084350_40

struct s_1404a5f70_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5f70_0) == 672, "");

struct s_140084350_40;
struct s_1404a5f70_0;

void sub_1404a5f30(void *a1);
void sub_1404a5f60(struct s_1404a5f60_0 *a1);
void sub_1404a5f70(struct s_1404a5f70_0 *a1);

#ifdef __cplusplus
}
#endif
