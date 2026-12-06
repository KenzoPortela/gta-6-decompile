#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f6240_32 s_14016dc20_32
#define s_1408f6390_32 s_14016dc20_32
#define s_1408f63d0_32 s_14016dc20_32
#define s_1408f6170_32 s_140094bc0_1
#define s_1408f6410_0 s_140005030_32
#define s_1408f6480_33 s_140096f50_41
#define s_1440ab850_0 s_1400525e0_35
#define s_145028570_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1408f6480_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6480_32) == 96, "");
struct s_1408f6500_32 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6500_32) == 66, "");
#define s_1408f6170_0 class_1467236a0
#define s_1408f6520_0 class_1467236a0

struct class_1467236a0;
struct s_140005030_32;
struct s_1400525e0_35;
struct s_140015390_0;

void sub_1408f6230(void *a1);
void sub_1408f6240(void *a1);
void sub_1408f6280(struct s_1440ab850_0 *a1);
void sub_1408f6290(struct s_1440ab850_0 *a1);
void sub_1408f62c0(void *a1, uint32_t a2);
uint64_t sub_1408f62e0(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_1408f6350(void *a1, uint64_t a2);
void sub_1408f6390(void *a1, uint32_t a2);
void sub_1408f63d0(void *a1, uint32_t a2);
void sub_1408f6410(struct s_1408f6410_0 *a1, uint32_t a2);
void sub_1408f6480(void *a1, void *a2, uint32_t a3);
int32_t sub_1408f64f0(uint64_t a1);
int32_t sub_1408f6500(void);

#ifdef __cplusplus
}
#endif
