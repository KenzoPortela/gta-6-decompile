#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140269d30_33 s_140003fc0_36
#define s_140269d30_34 s_140003fc0_36
#define s_140269d30_35 s_140003fc0_36
#define s_140269d30_36 s_140003fc0_36
#define s_140269d30_37 s_140003fc0_36
#define s_140269d30_38 s_140003fc0_36

#define FD_SLOTS_class_14633d7c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633d7c0_vtbl { FD_SLOTS_class_14633d7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d7c0_vtbl) == 24, "");
#define FD_FIELDS_class_14633d7c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
        }; \
    };
struct class_14633d7c0 { union { struct class_14633d7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d7c0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d7c0) == 24, "");
struct s_140269d30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140269d30_0) == 16, "");
struct s_140269d30_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[76];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140269d30_32) == 260, "");

struct s_140269d30_0;

extern uint8_t g_146c69b08[];
extern uint32_t g_14985139c;

uint64_t sub_140269d30(struct s_140269d30_0 *a1);

#ifdef __cplusplus
}
#endif
