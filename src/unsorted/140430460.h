#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5c38 \
    fn_t vf0_deleting_dtor;
struct class_1463d5c38_vtbl { FD_SLOTS_class_1463d5c38 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5c38_vtbl) == 8, "");
#define FD_FIELDS_class_1463d5c38 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[104];
struct class_1463d5c38 { union { struct class_1463d5c38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5c38 
#ifdef __cplusplus
struct class_1463d5c38 * ctor(); struct class_1463d5c38 * deleting_dtor(uint32_t a2); void dtor(); void sub_140430480(); void sub_1432022a0(); void sub_1432022b0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5c38) == 152, "");

struct class_1463d5c38;

int8_t sub_140430460(void);
void sub_140430470(void);

#ifdef __cplusplus
}
#endif
