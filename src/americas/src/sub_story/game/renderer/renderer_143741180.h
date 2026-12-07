#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143741180_1 s_14002fbc0_0
#define s_143741180_32 s_140060340_1

#define FD_SLOTS_class_1465eef00 \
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
struct class_1465eef00_vtbl { FD_SLOTS_class_1465eef00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eef00_vtbl) == 88, "");
#define FD_FIELDS_class_1465eef00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[11];
struct class_1465eef00 { union { struct class_1465eef00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eef00 
#ifdef __cplusplus
int32_t vf4(struct s_14002fbc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eef00) == 48, "");

struct class_1465eef00;
struct s_14002fbc0_0;


#ifdef __cplusplus
}
#endif
