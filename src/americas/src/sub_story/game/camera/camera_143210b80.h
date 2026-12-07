#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465adc10 \
    fn_t vf0_deleting_dtor;
struct class_1465adc10_vtbl { FD_SLOTS_class_1465adc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc10_vtbl) == 8, "");
#define FD_FIELDS_class_1465adc10 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1465adc10 { union { struct class_1465adc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adc10 
#ifdef __cplusplus
struct class_1465adc10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc10) == 24, "");

extern uint64_t g_148012918;

void sub_143210b80(void);

#ifdef __cplusplus
}
#endif
