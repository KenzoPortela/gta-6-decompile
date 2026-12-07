#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed510_vtbl { FD_SLOTS_class_1464ed510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed510_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed510 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1464ed510 { union { struct class_1464ed510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed510 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed510) == 16, "");

struct class_1464ed510;

extern const uint8_t g_1464ed510[];

struct class_1464ed510 *sub_143738950(void);
void sub_143738980(uint64_t a1, struct class_1464ed510 *a2);

#ifdef __cplusplus
}
#endif
