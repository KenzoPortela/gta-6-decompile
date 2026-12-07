#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437419c0_1 s_14002fbc0_0
#define s_1437419c0_32 s_1405aa050_34

#define FD_SLOTS_class_1465ef080 \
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
struct class_1465ef080_vtbl { FD_SLOTS_class_1465ef080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef080_vtbl) == 88, "");
#define FD_FIELDS_class_1465ef080 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465ef080 { union { struct class_1465ef080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ef080 
#ifdef __cplusplus
int32_t vf4(struct s_14002fbc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef080) == 24, "");

struct class_1465ef080;
struct s_14002fbc0_0;


#ifdef __cplusplus
}
#endif
