#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433da630_1 s_14007cb10_16
#define s_1433da630_33 s_1400019e0_34
#define s_1433da740_1 s_14001cf20_0
#define s_1433da740_33 s_1400019e0_34
#define s_1433da880_32 s_14003bf10_33

#define FD_SLOTS_class_1463fee60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fee60_vtbl { FD_SLOTS_class_1463fee60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fee60_vtbl) == 72, "");
#define FD_FIELDS_class_1463fee60 \
    uint8_t _pad_0x8[40];
struct class_1463fee60 { union { struct class_1463fee60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fee60 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fee60 * ctor(); struct class_1463fee60 * ctor_2(struct class_1463fee60 *a2); struct class_1463fee60 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fee60) == 48, "");
#define s_1433da630_32 class_146628a10
#define s_1433da740_32 class_146628a10

struct class_1463fee60;
struct class_14659e650;
struct s_14007cb10_16;
struct s_14001cf20_0;

extern const uint8_t g_1463fee60[];
extern uint64_t g_146b1fee8;
extern uint64_t g_14875e338;

struct class_1463fee60 *sub_1433da5a0(void);
void sub_1433da5d0(uint64_t a1, struct class_1463fee60 *a2);
int8_t class_1463fee60__vf0(uint64_t a1, uint32_t a2);
void *class_1463fee60__vf1(uint64_t a1, void *a2);
int32_t class_1463fee60__vf7(void);
struct class_14659e650 *class_1463fee60__vf8(void);
void *sub_1433da8e0(void *a1, struct class_1463fee60 *a2);

#ifdef __cplusplus
}
#endif
