#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146188928 \
    fn_t vf0_deleting_dtor;
struct class_146188928_vtbl { FD_SLOTS_class_146188928 } __attribute__((packed));
_Static_assert(sizeof(struct class_146188928_vtbl) == 8, "");
#define FD_FIELDS_class_146188928 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
        }; \
    };
struct class_146188928 { union { struct class_146188928_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146188928 
#ifdef __cplusplus
int8_t sub_1422187b0(); struct class_146188928 * ctor(); struct class_146188928 * ctor_2(uint32_t a2, void *a3); struct class_146188928 * ctor_3(uint32_t a2, uint8_t a3); struct class_146188928 * ctor_4(); struct s_14001f4e0_35 * sub_144df92f0(struct class_1465eab90 *a2); struct s_14001f4e0_35 * sub_144df9680(struct class_1465eac40 *a2); uint64_t sub_144df95f0(struct class_14669af70 *a2); void sub_142217b80(); void sub_142218080(); void sub_142218090();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146188928) == 16, "");

struct class_1462f8c70;

extern const uint8_t g_1462f8c70[];


#ifdef __cplusplus
}
#endif
