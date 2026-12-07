#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416edd60_37 s_140461da0_0
#define s_1416edd60_1 s_14002dec0_36
#define s_1416edd60_35 s_1402d7080_32
#define s_1416edd60_36 s_140001440_34
#define s_1416edd60_38 s_1402137d0_37

#define FD_SLOTS_class_1465c6ea0 \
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
struct class_1465c6ea0_vtbl { FD_SLOTS_class_1465c6ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6ea0_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6ea0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c6ea0 { union { struct class_1465c6ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6ea0 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2); struct class_1465c6ea0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6ea0) == 24, "");
struct s_1416edd60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edd60_32) == 32, "");
struct s_1416edd60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edd60_33) == 40, "");
struct s_1416edd60_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edd60_34) == 48, "");

struct class_1465c6ea0;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
