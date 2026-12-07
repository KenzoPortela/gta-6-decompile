#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ecf70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecf70_vtbl { FD_SLOTS_class_1464ecf70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecf70_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecf70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ecf70 { union { struct class_1464ecf70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecf70 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, void *a3); struct class_1464ecf70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecf70) == 24, "");

struct class_1464ecf70;

extern const uint8_t g_1464ecf70[];

struct class_1464ecf70 *sub_143728b30(void);
void sub_143728b60(uint64_t a1, struct class_1464ecf70 *a2);

#ifdef __cplusplus
}
#endif
