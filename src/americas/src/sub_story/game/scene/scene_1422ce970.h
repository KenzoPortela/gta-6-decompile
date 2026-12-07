#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ceab0_32 s_140188910_0

#define FD_SLOTS_class_14619cc80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619cc80_vtbl { FD_SLOTS_class_14619cc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619cc80_vtbl) == 72, "");
#define FD_FIELDS_class_14619cc80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14619cc80 { union { struct class_14619cc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619cc80 
#ifdef __cplusplus
int8_t vf7(); struct class_14619cc80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619cc80) == 16, "");

struct class_14619cc80;
struct class_14659e650;

extern const uint8_t g_14619cc80[];
extern uint64_t g_146850408;
extern uint32_t g_146850418;
extern uint32_t g_146850438;

int8_t class_1461a6c40__vf1(uint64_t a1, void *a2);
void *class_1461a6c40__vf2(uint64_t a1, void *a2);
void sub_1422ce9d0(void *a1);
struct class_14659e650 *class_14619cc80__vf8(void);
struct class_14619cc80 *sub_1422ce9f0(void);
void sub_1422cea20(uint64_t a1, struct class_14619cc80 *a2);
int8_t class_14619cc80__vf1(uint64_t a1, void *a2);
void *class_14619cc80__vf2(uint64_t a1, void *a2);
void sub_1422cead0(void *a1);

#ifdef __cplusplus
}
#endif
