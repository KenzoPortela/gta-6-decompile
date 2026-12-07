#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141932fe0_2 s_1400525e0_35
#define s_141932f30_0 s_140008a30_3
#define s_141932fe0_0 s_141932f30_0
#define s_141932f30_1 s_140008a30_3
#define s_141932fe0_1 s_141932f30_1

#define FD_SLOTS_class_1466808f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466808f8_vtbl { FD_SLOTS_class_1466808f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466808f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466808f8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1466808f8 { union { struct class_1466808f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466808f8 
#ifdef __cplusplus
int32_t vf1(struct s_1400525e0_35 *a2); struct class_1466808f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466808f8) == 108, "");
#define s_141932f30_3 class_14667eea0

struct class_1466808f8;
struct s_140008a30_3;
struct s_140008a30_3;
#define s_141932f30_3 class_14667eea0
struct class_14667eea0;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_1400525e0_35;

int32_t sub_141932f30(struct s_141932f30_0 *a1, struct s_141932f30_1 *a2, struct s_141932fe0_2 *a3, struct s_141932f30_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
int32_t sub_141932fe0(struct s_141932fe0_0 *a1, struct s_141932fe0_1 *a2, struct s_141932fe0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
