#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130e430_2 s_1400016d0_33
#define s_14130e430_1 s_1400525e0_35
#define s_14130e430_0 s_140103a80_0
#define s_14130ea20_0 s_14130e430_0
#define s_14130ec30_0 s_14130e430_0
#define s_14130edb0_0 s_14130e430_0
#define s_14130ef40_0 s_14130e430_0
#define s_14130e430_35 s_140003340_34
#define s_14130e8c0_0 s_1405c7010_34
#define s_14130eb60_0 s_1400c7b00_0
#define s_144d9e2f0_0 s_1400525e0_35

struct s_14130e430_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[16];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e430_32) == 1648, "");
struct s_14130e430_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e430_33) == 88, "");
struct s_14130e430_34 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e430_34) == 536, "");
struct s_14130eb60_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130eb60_32) == 88, "");
struct s_14130eb60_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130eb60_33) == 536, "");
#define s_14130ec30_32 class_146400770
#define s_14130edb0_32 class_146400770
#define s_14130ef40_32 class_146400770
#define s_14130e3d0_0 class_146529330
#define s_14130e8c0_32 class_1466cb1e0
#define s_14130e8c0_33 class_1466cbc60

#define s_14130e3d0_0 class_146529330
struct class_146529330;
struct s_140103a80_0;
struct s_1400525e0_35;
struct s_1400016d0_33;
struct s_1405c7010_34;
struct s_140103a80_0;
struct s_1400c7b00_0;
struct s_140103a80_0;
struct s_140103a80_0;
struct s_140103a80_0;
struct s_1400525e0_35;

struct s_14130e430_0 *sub_14130e3d0(struct s_14130e3d0_0 *a1, struct s_14130e430_2 *a2, uint32_t a3, void *a4);
void sub_14130e430(struct s_14130e430_0 *a1, struct s_14130e430_1 *a2, struct s_14130e430_2 *a3, void *a4);
void sub_14130e880(struct s_144d9e2f0_0 *a1, void *a2);
void *sub_14130e8c0(struct s_14130e8c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14130ea20(struct s_14130ea20_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6);
uint64_t sub_14130eb60(struct s_14130eb60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14130ec30(struct s_14130ec30_0 *a1, struct s_144d9e2f0_0 *a2);
void sub_14130edb0(struct s_14130edb0_0 *a1, struct s_144d9e2f0_0 *a2);
void sub_14130ef40(struct s_14130ef40_0 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
