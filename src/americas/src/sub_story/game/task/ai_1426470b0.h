#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146674770 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146674770_vtbl { FD_SLOTS_class_146674770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146674770_vtbl) == 32, "");
#define FD_FIELDS_class_146674770 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[23]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
        }; \
    };
struct class_146674770 { union { struct class_146674770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146674770 
#ifdef __cplusplus
struct class_146674770 * deleting_dtor(uint32_t a2); void vf2(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146674770) == 40, "");

struct class_146674770;

struct class_146674770 *sub_1426470b0(void);

#ifdef __cplusplus
}
#endif
