#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410105f0_1 s_1401eb240_34
#define s_1410105f0_2 s_1405334e0_37
#define s_141010650_32 s_14003aff0_32
#define s_141138160_0 s_1401eb240_34
#define s_141138160_1 s_1404dd080_0

struct s_1410105f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[440];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410105f0_0) == 452, "");

struct s_140216c50_0;
struct s_1410105f0_0;
struct s_1401eb240_34;
struct s_1405334e0_37;
struct s_1401eb240_34;
struct s_1404dd080_0;

struct s_1410105f0_0 *sub_1410105f0(struct s_1410105f0_0 *a1, struct s_1410105f0_1 *a2, struct s_1410105f0_2 *a3, void *a4);
void sub_141010650(struct s_140216c50_0 *a1, struct s_141138160_0 *a2, struct s_141138160_1 *a3);

#ifdef __cplusplus
}
#endif
