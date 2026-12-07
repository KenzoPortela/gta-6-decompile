#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#define s_140685a10_0 s_140321750_0
#define s_140685a10_32 s_14036b000_0

#define FD_SLOTS_class_1465b26a0 FD_SLOTS_class_1465b2580
struct class_1465b26a0_vtbl { FD_SLOTS_class_1465b26a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b26a0_vtbl) == 128, "");
#define FD_FIELDS_class_1465b26a0 FD_FIELDS_class_1465b2580 \
    uint8_t _pad_0x2ea[6]; \
    uint32_t f0x2f0_32; \
    uint8_t _pad_0x2f4[4]; \
    uint32_t f0x2f8_32; \
    uint32_t f0x2fc_32; \
    uint64_t f0x300_64;  \
    uint8_t f0x308_8;
struct class_1465b26a0 { union { struct class_1465b26a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b26a0 
#ifdef __cplusplus
int32_t vf11(); int8_t vf13(uint32_t a2); int8_t vf8(); struct class_1465b26a0 * ctor_2(); struct class_1465b26a0 * vf0(uint32_t a2); void * vf14(void *a2, uint32_t a3); void ctor(); void vf10(uint64_t a2, uint8_t a3, uint8_t a4); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b26a0) == 777, "");

struct s_140321750_0;

void sub_140685a10(struct s_140685a10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
