#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e8370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8370_vtbl { FD_SLOTS_class_1463e8370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8370_vtbl) == 72, "");
#define FD_FIELDS_class_1463e8370 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463e8370 { union { struct class_1463e8370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8370 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e8370 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8370) == 32, "");

struct class_1463e8370;

extern const uint8_t g_1463e8370[];

struct class_1463e8370 *sub_1432db650(void);

#ifdef __cplusplus
}
#endif
