#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1419c0dc0_1 s_140007b80_0
#define s_1419c0dc0_32 s_140007210_32

#define FD_SLOTS_class_146647b60 FD_SLOTS_class_146647b40
struct class_146647b60_vtbl { FD_SLOTS_class_146647b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647b60_vtbl) == 32, "");
#define FD_FIELDS_class_146647b60 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146647b60 { union { struct class_146647b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647b60 
#ifdef __cplusplus
struct class_1465b9cd0 * vf1(); struct class_146647b60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647b60) == 32, "");
#define s_1419c0dc0_0 class_146647b60

struct class_146647b60;
struct s_140007b80_0;

void sub_1419c0dc0(struct class_146647b60 *a1, struct s_1419c0dc0_1 *a2);

#ifdef __cplusplus
}
#endif
