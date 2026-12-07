#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cda80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465cda80_vtbl { FD_SLOTS_class_1465cda80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cda80_vtbl) == 56, "");
#define FD_FIELDS_class_1465cda80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465cda80 { union { struct class_1465cda80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cda80 
#ifdef __cplusplus
struct class_1465cda80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cda80) == 16, "");

struct class_1465cda80;

extern const uint8_t g_1465cda80[];

struct class_1465cda80 *sub_1418d7200(void);

#ifdef __cplusplus
}
#endif
