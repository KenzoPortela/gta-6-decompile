#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5320_vtbl { FD_SLOTS_class_1463d5320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5320_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5320 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463d5320 { union { struct class_1463d5320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5320 
#ifdef __cplusplus
struct class_1463d5320 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5320) == 40, "");

struct class_1463d5320;

struct class_1463d5320 *sub_1431c5550(void);

#ifdef __cplusplus
}
#endif
