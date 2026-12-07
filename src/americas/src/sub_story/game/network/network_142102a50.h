#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142102a50_33 s_140329980_33
#define s_142102a50_32 s_140001440_32
#define s_142102a50_35 s_140080cb0_32

#define FD_SLOTS_class_1466460c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466460c0_vtbl { FD_SLOTS_class_1466460c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466460c0_vtbl) == 88, "");
#define FD_FIELDS_class_1466460c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466460c0 { union { struct class_1466460c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466460c0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1466460c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466460c0) == 24, "");
struct s_142102a50_34 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142102a50_34) == 2208, "");

struct class_1466460c0;
struct s_14004dc20_0;

extern uint32_t g_149e374a0;


#ifdef __cplusplus
}
#endif
