#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd1440_32 s_140001550_32
#define s_140fd1440_33 s_140003a10_33
#define s_140fd1440_34 s_14006b090_34
#define s_140fd1440_35 s_140001440_34
#define s_140fd1510_32 s_140151050_32
#define s_140fd1510_33 s_14001b020_1

#define FD_SLOTS_class_1465609b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465609b0_vtbl { FD_SLOTS_class_1465609b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465609b0_vtbl) == 24, "");
#define FD_FIELDS_class_1465609b0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16;
struct class_1465609b0 { union { struct class_1465609b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465609b0 
#ifdef __cplusplus
struct class_1465609b0 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465609b0) == 20, "");

struct class_1465609b0;

int8_t sub_140fd1510(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
