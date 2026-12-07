#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142568280_0 s_140007b80_0
#define s_142568280_32 s_1401338a0_32
#define s_1425683f0_32 s_14003aff0_32
#define s_142568450_1 s_14063a740_0
#define s_142568570_1 s_1425684f0_1
#define s_142568630_1 s_1425684f0_1
#define s_1425684f0_33 s_1402a4600_36
#define s_142568570_32 s_14001a900_38
#define s_1425686f0_0 s_14001b020_1
#define s_1407b28d0_0 s_140068c00_35

struct s_1425683f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425683f0_0) == 32, "");
struct s_1425684f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425684f0_1) == 40, "");
struct s_1425684f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425684f0_32) == 24, "");

struct class_146661e20;
struct s_140068c00_35;
struct s_140007b80_0;
struct s_1425683f0_0;
struct s_14063a740_0;
struct s_1425684f0_1;
struct s_1425684f0_1;
struct s_1425684f0_1;
struct s_14001b020_1;

int8_t sub_142568270(void *a1, struct s_1425683f0_0 *a2);
void sub_142568280(struct s_142568280_0 *a1, uint8_t a2);
int8_t sub_1425683f0(struct s_1425683f0_0 *a1, uint32_t a2);
void sub_142568410(uint64_t a1);
int32_t sub_142568450(void *a1, struct s_142568450_1 *a2);
int32_t sub_142568480(uint32_t a1);
void sub_1425684b0(uint64_t a1);
uint64_t sub_1425684f0(void *a1, struct s_1425684f0_1 *a2);
int8_t sub_142568530(uint64_t a1, uint64_t a2);
uint64_t sub_142568570(void *a1, struct s_142568570_1 *a2);
uint64_t sub_142568630(void *a1, struct s_142568630_1 *a2);
void sub_1425686a0(uint64_t a1, uint32_t a2);
int32_t sub_1425686f0(struct s_1425686f0_0 *a1, struct s_1407b28d0_0 *a2);

#ifdef __cplusplus
}
#endif
