#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a61a60_34 s_140386cc0_35
#define s_141a61a60_32 s_140386cc0_36
#define s_141a61a60_33 s_14026efb0_32
#define s_14041e590_0 s_140386cc0_35

#define FD_SLOTS_class_1465350c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465350c0_vtbl { FD_SLOTS_class_1465350c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465350c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465350c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465350c0 { union { struct class_1465350c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465350c0 
#ifdef __cplusplus
int8_t vf1(struct s_141a61a60_1 *a2, struct s_140386cc0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465350c0) == 16, "");
struct s_141a61a60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1352];
    uint64_t f0x558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61a60_1) == 1376, "");

struct class_1465350c0;
struct s_140386cc0_35;
struct s_141a61a60_1;


#ifdef __cplusplus
}
#endif
