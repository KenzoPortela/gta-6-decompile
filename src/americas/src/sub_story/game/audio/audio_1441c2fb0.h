#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#define s_1441c2fb0_1 s_1402432d0_32

#define FD_SLOTS_class_1465f0b30 FD_SLOTS_class_1465f0a70
struct class_1465f0b30_vtbl { FD_SLOTS_class_1465f0b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0b30_vtbl) == 24, "");
#define FD_FIELDS_class_1465f0b30 FD_FIELDS_class_1465f0a70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465f0b30 { union { struct class_1465f0b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f0b30 
#ifdef __cplusplus
struct class_1465f0b30 * ctor(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5); struct class_1465f0b30 * ctor_2(struct s_140cde470_1 *a2); struct class_1465f0b30 * ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0b30) == 24, "");

struct class_1465b4e60;
struct s_1402432d0_32;


#ifdef __cplusplus
}
#endif
