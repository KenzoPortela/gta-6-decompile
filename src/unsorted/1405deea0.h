#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405deea0_32 s_140001440_32
#define s_1405deea0_33 s_14017f2a0_1
#define s_1405df370_32 s_14012ac20_32

#define FD_SLOTS_class_146324ba8 \
    fn_t vf0_deleting_dtor;
struct class_146324ba8_vtbl { FD_SLOTS_class_146324ba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324ba8_vtbl) == 8, "");
#define FD_FIELDS_class_146324ba8 \
    uint8_t _pad_0x8[48]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_146324ba8 { union { struct class_146324ba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324ba8 
#ifdef __cplusplus
struct class_146324ba8 * ctor(void *a2); struct class_146324ba8 * deleting_dtor(uint32_t a2); uint64_t sub_1405df3f0(void *a2, void *a3); void dtor(); void sub_142b06ea0(struct s_1408661b0_1 *a2); void sub_145321a70(void *a2, void *a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324ba8) == 96, "");
#define s_1405df350_0 class_146625d80

#define s_1405df350_0 class_146625d80
struct class_146625d80;

extern const v256_t g_146324530;
extern uint64_t g_14ab5d180;
extern uint8_t g_14ab6c7b0[];
extern uint64_t g_14ab6c7b8;
extern uint64_t g_14ab6c7c0;
extern uint64_t g_14ab6c7c8;

void sub_1405deea0(void);
int8_t sub_1405df350(struct s_1405df350_0 *a1);
uint64_t sub_1405df370(void *a1);

#ifdef __cplusplus
}
#endif
