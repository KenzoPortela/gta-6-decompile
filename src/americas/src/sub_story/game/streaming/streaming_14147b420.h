#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147b420_1 s_14002dec0_36
#define s_14147b420_34 s_1405b62e0_38

#define FD_SLOTS_class_1464830e0 \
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
struct class_1464830e0_vtbl { FD_SLOTS_class_1464830e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464830e0_vtbl) == 88, "");
#define FD_FIELDS_class_1464830e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464830e0 { union { struct class_1464830e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464830e0 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464830e0) == 24, "");
struct s_14147b420_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b420_32) == 24, "");
struct s_14147b420_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b420_33) == 32, "");

struct class_1464830e0;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
