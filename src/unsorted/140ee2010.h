#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146550380 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146550380_vtbl { FD_SLOTS_class_146550380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146550380_vtbl) == 32, "");
#define FD_FIELDS_class_146550380 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146550380 { union { struct class_146550380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146550380 
#ifdef __cplusplus
struct class_146550380 * ctor(); struct class_146550380 * ctor_2(void *a2, uint32_t a3); struct class_146550380 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146550380) == 44, "");
#define s_140ee20a0_0 class_146550380

#define s_140ee20a0_0 class_146550380
struct class_146550380;

void sub_140ee2010(void *a1);
void sub_140ee2090(struct s_140ee20a0_0 *a1);
uint64_t sub_140ee20a0(struct s_140ee20a0_0 *a1);

#ifdef __cplusplus
}
#endif
