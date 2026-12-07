#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457b6500_0 s_140b87830_0
#define s_1457b65c0_0 s_140b87830_0
#define s_1457b65d0_0 s_14007a9f0_0
#define s_1457b6630_2 s_1400554e0_0
#define s_1457b6630_32 s_140578680_32

struct s_1457b6630_0 {
    uint8_t _pad_0x0[1112];
    uint32_t f0x458_32;
    uint8_t f0x45c_8;
    uint8_t _pad_0x45d[3];
    uint32_t f0x460_32;
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b6630_0) == 1125, "");

struct s_140b87830_0;
struct s_140b87830_0;
struct s_14007a9f0_0;
struct s_1457b6630_0;
struct s_1400554e0_0;

void sub_1457b6500(struct s_1457b6500_0 *a1);
void sub_1457b65c0(struct s_1457b65c0_0 *a1, float a2);
void sub_1457b65d0(struct s_1457b65d0_0 *a1);
void sub_1457b65e0(struct s_1457b6630_0 *a1, uint64_t a2);
void sub_1457b65f0(struct s_1457b6630_0 *a1, uint64_t a2);
void sub_1457b6600(void *a1);
void sub_1457b6630(struct s_1457b6630_0 *a1, uint64_t a2, struct s_1457b6630_2 *a3);

#ifdef __cplusplus
}
#endif
