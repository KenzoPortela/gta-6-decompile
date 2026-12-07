#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143740b80_32 s_1404fbb70_48
#define s_143740b80_33 s_140031d50_32

#define FD_SLOTS_class_1465eea20 \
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
struct class_1465eea20_vtbl { FD_SLOTS_class_1465eea20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eea20_vtbl) == 88, "");
#define FD_FIELDS_class_1465eea20 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465eea20 { union { struct class_1465eea20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eea20 
#ifdef __cplusplus
int32_t vf4(struct s_143740b80_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eea20) == 16, "");
struct s_143740b80_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143740b80_1) == 104, "");

struct class_1465eea20;
struct s_143740b80_1;


#ifdef __cplusplus
}
#endif
