#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143741f20_33 s_140117d30_32
#define s_143741f20_32 s_140001440_32
#define s_143741f20_34 s_14004cb50_0
#define s_143741f20_35 s_1400fd5e0_32
#define s_143741f20_36 s_1402ca950_32

#define FD_SLOTS_class_1465ef380 \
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
struct class_1465ef380_vtbl { FD_SLOTS_class_1465ef380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef380_vtbl) == 88, "");
#define FD_FIELDS_class_1465ef380 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465ef380 { union { struct class_1465ef380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ef380 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef380) == 32, "");

struct class_1465ef380;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
