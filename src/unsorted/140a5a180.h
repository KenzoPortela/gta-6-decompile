#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5a180_32 s_1400095a0_32
#define s_140a5a230_0 s_14019bd50_35

struct s_140a5a270_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a270_1) == 58, "");

struct s_14019bd50_35;
struct s_140a5a270_1;

void class_146535930__vf39(uint64_t a1, struct s_140a5a270_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
uint64_t sub_140a5a230(struct s_140a5a230_0 *a1, uint32_t a2);
void class_14651ccc0__vf39(uint64_t a1, struct s_140a5a270_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
