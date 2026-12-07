#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9e8d0_32 s_140001550_32
#define s_143b9e8d0_33 s_140003a10_33
#define s_143b9e8d0_34 s_140003fc0_33
#define s_143b9e960_32 s_140001550_32
#define s_143b9e960_33 s_140003a10_33
#define s_143b9e960_34 s_140003fc0_33

#define FD_SLOTS_class_146533760 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533760_vtbl { FD_SLOTS_class_146533760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533760_vtbl) == 56, "");
#define FD_FIELDS_class_146533760 \
    uint8_t _pad_0x8[144];
struct class_146533760 { union { struct class_146533760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533760 
#ifdef __cplusplus
uint64_t vf4(struct s_143b9ea10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533760) == 152, "");

struct class_146533760;

extern const uint8_t g_146533760[];

struct class_146533760 *sub_143b9e8d0(void);
void sub_143b9e960(uint64_t a1, struct class_146533760 *a2);

#ifdef __cplusplus
}
#endif
