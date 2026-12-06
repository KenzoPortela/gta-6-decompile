#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141013050_0 s_140196350_32
#define s_141013050_32 s_140002320_36
#define s_1410133e0_0 s_1410131b0_0
#define s_141013690_0 s_1410131b0_0
#define s_1410131b0_32 s_14001a900_38

#define FD_SLOTS_class_1462e77d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462e77d0_vtbl { FD_SLOTS_class_1462e77d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e77d0_vtbl) == 32, "");
#define FD_FIELDS_class_1462e77d0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32;
struct class_1462e77d0 { union { struct class_1462e77d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e77d0 
#ifdef __cplusplus
struct class_1462e77d0 * ctor_2(struct s_141013330_32 *a2); struct class_1462e77d0 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e77d0) == 28, "");
struct s_1410131b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410131b0_0) == 16, "");
struct s_141013330_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[206];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141013330_32) == 257, "");
struct s_1410134c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410134c0_32) == 16, "");
#define s_1410130f0_32 class_1462e77d0
#define s_141013150_0 class_1462e77d0
#define s_141013250_32 class_146628a10
#define s_1410133e0_32 class_146628a10
#define s_1410134c0_33 class_146628a10

struct class_146208550;
struct class_1462e77d0;
struct s_140196350_32;
#define s_141013150_0 class_1462e77d0
struct class_1462e77d0;
struct s_1410131b0_0;
struct s_1410131b0_0;
struct s_1410131b0_0;

extern const uint8_t g_1462e77d0[];
extern uint64_t g_14788f868;
extern uint32_t g_14788f87c;
extern uint64_t g_14788f8a8;
extern uint64_t g_148fe1088;

uint64_t sub_141013050(struct s_141013050_0 *a1);
void sub_1410130f0(uint64_t a1);
void sub_141013150(struct s_141013150_0 *a1);
uint64_t sub_141013170(void *a1, void *a2);
void sub_1410131b0(struct s_1410131b0_0 *a1);
void sub_1410133e0(struct s_1410133e0_0 *a1);
int8_t sub_1410134c0(void *a1, void *a2);
int32_t class_1462e77d0__vf1(void);
int32_t class_1463091a0__vf1(void);
void sub_141013690(struct s_141013690_0 *a1);

#ifdef __cplusplus
}
#endif
