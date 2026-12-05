#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067b160_0 s_14019a870_32
#define s_14067b400_0 s_14067b160_0
#define s_14067b400_1 s_14067b160_1
#define s_14067b160_32 s_140003fc0_0
#define s_14067b3f0_0 s_1400ca9a0_35

struct s_14067b160_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067b160_1) == 58, "");
#define s_14067b160_2 class_14639df50
#define s_14067b3e0_0 class_14639df50

struct s_14019a870_32;
struct s_14067b160_1;
#define s_14067b160_2 class_14639df50
struct class_14639df50;
#define s_14067b3e0_0 class_14639df50
struct class_14639df50;
struct s_1400ca9a0_35;
struct s_14019a870_32;
struct s_14067b160_1;

uint64_t sub_14067b160(struct s_14067b160_0 *a1, struct s_14067b160_1 *a2, struct s_14067b160_2 *a3);
void sub_14067b3e0(struct s_14067b3e0_0 *a1, void *a2);
void sub_14067b3f0(struct s_14067b3f0_0 *a1);
uint64_t sub_14067b400(struct s_14067b400_0 *a1, struct s_14067b400_1 *a2);

#ifdef __cplusplus
}
#endif
