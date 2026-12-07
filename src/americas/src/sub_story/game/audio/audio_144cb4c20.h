#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb4c60_1 s_144cb4c20_1
#define s_144cb4c70_0 s_14002d460_32
#define s_144cb4c70_32 s_1400525e0_33
#define s_144cb4cd0_1 s_144cb4c90_1
#define s_144cb4ce0_0 s_14002d460_32
#define s_144cb4ce0_32 s_14050f390_33
#define s_144cb4d60_1 s_144cb4d20_1
#define s_144cb4d70_0 s_14002d460_32
#define s_144cb4d70_32 s_14050f390_33
#define s_144cb4df0_1 s_144cb4db0_1
#define s_144cb4e00_0 s_14002d460_32
#define s_144cb4e00_32 s_14050f390_33
#define s_144cb4e40_0 s_14002d460_32
#define s_144cb4e40_1 s_14002cd70_41
#define s_144cb4eb0_0 s_14050f390_33
#define s_144cb4ed0_0 s_14050f390_33
#define s_144cb4ef0_0 s_14050f390_33
#define s_144cb4f10_0 s_1400525e0_33
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_144e62380_0 s_14016cf40_0

struct s_144cb4c20_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4c20_1) == 72, "");
struct s_144cb4c70_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4c70_1) == 72, "");
struct s_144cb4c90_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4c90_1) == 72, "");
struct s_144cb4ce0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4ce0_1) == 72, "");
struct s_144cb4d20_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4d20_1) == 72, "");
struct s_144cb4d70_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4d70_1) == 72, "");
struct s_144cb4db0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4db0_1) == 72, "");
struct s_144cb4e00_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4e00_1) == 72, "");

struct s_144cb4c20_1;
struct s_144cb4c20_1;
struct s_14002d460_32;
struct s_144cb4c70_1;
struct s_144cb4c90_1;
struct s_144cb4c90_1;
struct s_14002d460_32;
struct s_144cb4ce0_1;
struct s_144cb4d20_1;
struct s_144cb4d20_1;
struct s_14002d460_32;
struct s_144cb4d70_1;
struct s_144cb4db0_1;
struct s_144cb4db0_1;
struct s_14002d460_32;
struct s_144cb4e00_1;
struct s_14002d460_32;
struct s_14002cd70_41;
struct s_14050f390_33;
struct s_14050f390_33;
struct s_14050f390_33;
struct s_1400525e0_33;
struct s_140015390_0;
struct s_140015390_0;

__regs_t sub_144cb4c20(struct s_144dc9cb0_0 *a1, struct s_144cb4c20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_144cb4c60(void *a1, struct s_144cb4c60_1 *a2);
void sub_144cb4c70(struct s_144cb4c70_0 *a1, struct s_144cb4c70_1 *a2, uint32_t a3);
void sub_144cb4c90(struct s_144e62380_0 *a1, struct s_144cb4c90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144cb4cd0(void *a1, struct s_144cb4cd0_1 *a2);
void sub_144cb4ce0(struct s_144cb4ce0_0 *a1, struct s_144cb4ce0_1 *a2, uint32_t a3);
void sub_144cb4d20(struct s_144e62380_0 *a1, struct s_144cb4d20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144cb4d60(void *a1, struct s_144cb4d60_1 *a2);
void sub_144cb4d70(struct s_144cb4d70_0 *a1, struct s_144cb4d70_1 *a2, uint32_t a3);
void sub_144cb4db0(struct s_144e62380_0 *a1, struct s_144cb4db0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144cb4df0(void *a1, struct s_144cb4df0_1 *a2);
void sub_144cb4e00(struct s_144cb4e00_0 *a1, struct s_144cb4e00_1 *a2, uint32_t a3);
void sub_144cb4e40(struct s_144cb4e40_0 *a1, struct s_144cb4e40_1 *a2, uint32_t a3);
int8_t sub_144cb4e90(void *a1);
int8_t sub_144cb4eb0(struct s_144cb4eb0_0 *a1, uint8_t a2);
int8_t sub_144cb4ed0(struct s_144cb4ed0_0 *a1, uint8_t a2);
int8_t sub_144cb4ef0(struct s_144cb4ef0_0 *a1, uint8_t a2);
void sub_144cb4f10(struct s_144cb4f10_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
