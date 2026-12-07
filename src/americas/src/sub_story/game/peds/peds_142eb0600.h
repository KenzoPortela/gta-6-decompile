#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142eb0620_0 s_1400ca9a0_35
#define s_142eb0620_1 s_1400ca9a0_35
#define s_142eb0640_0 s_140a4a390_1
#define s_142eb0640_1 s_140a4a390_1

struct s_142eb0600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0600_0) == 16, "");
struct s_142eb0610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0610_0) == 16, "");

struct s_142eb0600_0;
struct s_142eb0610_0;
struct s_1400ca9a0_35;
struct s_1400ca9a0_35;
struct s_140a4a390_1;
struct s_140a4a390_1;

int16_t sub_142eb0600(struct s_142eb0600_0 *a1);
int32_t sub_142eb0610(struct s_142eb0610_0 *a1);
int32_t sub_142eb0620(struct s_142eb0620_0 *a1, struct s_142eb0620_1 *a2);
int16_t sub_142eb0640(struct s_142eb0640_0 *a1, struct s_142eb0640_1 *a2);

#ifdef __cplusplus
}
#endif
