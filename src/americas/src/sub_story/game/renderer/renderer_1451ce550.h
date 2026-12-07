#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ce550_32 s_140d0ee20_33
#define s_1451ce550_33 s_140014650_34

struct s_1451cf040_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cf040_0) == 56, "");
struct s_1451cf040_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cf040_32) == 24, "");
#define s_1451ce550_0 class_1465a3000

#define s_1451ce550_0 class_1465a3000
struct class_1465a3000;
struct s_1451cf040_0;

int32_t sub_1451ce550(struct s_1451ce550_0 *a1, float a2, float a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9);
void sub_1451cf040(struct s_1451cf040_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
