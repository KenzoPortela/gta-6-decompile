#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140661620_32 s_1400016d0_33
#define s_140661790_0 s_14023dde0_0
#define s_1406619b0_0 s_14023dde0_0
#define s_140661620_34 s_14023e560_33
#define s_140661790_32 s_14023e560_33
#define s_140661930_0 s_14023e560_33
#define s_140661620_33 s_1405e5ed0_32
#define s_140661620_35 s_140014c20_0
#define s_140661790_33 s_140014c60_34
#define s_140661790_34 s_14023f840_35
#define s_140661790_35 s_14003d350_38
#define s_140661790_36 s_1401e0fd0_57
#define s_140661980_0 s_140050480_35

struct s_140661620_1 {
    uint8_t _pad_0x0[1116];
    uint8_t f0x45c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661620_1) == 1117, "");
struct s_140661620_36 {
    uint8_t _pad_0x0[8248];
    union { uint32_t f0x2038_32; float f0x2038_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661620_36) == 8252, "");
struct s_1406619b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[1048];
            uint32_t f0x494_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1175];
            uint8_t f0x497_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406619b0_32) == 1176, "");
#define s_140661790_1 class_1462e6510
#define s_140661750_32 class_1463cd830
#define s_140661750_0 class_1466854c0
#define s_1406619e0_0 class_146685a80

struct class_1466854c0;
struct class_146685a80;
struct s_140661620_1;
struct s_14023dde0_0;
#define s_140661790_1 class_1462e6510
struct class_1462e6510;
struct s_14023e560_33;
struct s_140050480_35;
struct s_14023dde0_0;

extern uint64_t g_146df0bc8;

void class_146685a80__vf53(struct class_146685a80 *self, struct s_140661620_1 *a2, uint32_t a3);
void sub_140661750(struct class_1466854c0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_140661790(struct s_140661790_0 *a1, struct s_140661790_1 *a2, uint8_t a3);
int8_t sub_1406618e0(uint32_t a1, uint32_t a2);
int8_t sub_1406618f0(struct s_140661930_0 *a1);
uint64_t sub_140661910(void *a1);
void *sub_140661930(struct s_140661930_0 *a1);
int32_t sub_140661980(struct s_140661980_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_1406619b0(struct s_1406619b0_0 *a1);
void sub_1406619e0(struct class_146685a80 *a1, void *a2);

#ifdef __cplusplus
}
#endif
