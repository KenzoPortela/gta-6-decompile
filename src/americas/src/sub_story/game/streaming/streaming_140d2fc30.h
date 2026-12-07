#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2fc30_32 s_140004550_1
#define s_140d2fdb0_32 s_140d2fc30_32

struct s_140d2fd10_0 {
    uint8_t _pad_0x0[30704];
    uint32_t f0x77f0_32;
    uint32_t f0x77f4_32;
    uint64_t f0x77f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2fd10_0) == 30720, "");
#define s_140d2fc30_0 class_146393b60
#define s_140d2fdb0_0 class_146393b60

struct class_146395130;
#define s_140d2fc30_0 class_146393b60
struct class_146393b60;
#define s_140d2fdb0_0 class_146393b60
struct class_146393b60;

void sub_140d2fc30(struct s_140d2fc30_0 *a1, void *a2);
int8_t sub_140d2fcf0(uint64_t a1, uint64_t a2);
void sub_140d2fd10(struct class_146395130 *a1, uint32_t a2);
int8_t sub_140d2fdb0(struct s_140d2fdb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
