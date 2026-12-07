#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b4210_32 s_14001b020_1
#define s_1414b4210_34 s_1401bcc30_33

#define FD_SLOTS_class_1465629c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465629c0_vtbl { FD_SLOTS_class_1465629c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465629c0_vtbl) == 48, "");
#define FD_FIELDS_class_1465629c0
struct class_1465629c0 { union { struct class_1465629c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465629c0 
#ifdef __cplusplus
int32_t sub_1414b4210(); int32_t vf4(); struct class_1465629c0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465629c0) == 8, "");
struct s_1414b4210_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[992];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4210_33) == 1096, "");

struct class_1465629c0;


#ifdef __cplusplus
}
#endif
