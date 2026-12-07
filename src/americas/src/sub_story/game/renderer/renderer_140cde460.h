#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#define s_140cde4b0_0 s_140004ce0_1
#define s_140cde4b0_1 s_140004ce0_1

#define FD_SLOTS_class_1465f0b10 FD_SLOTS_class_1465f0a70
struct class_1465f0b10_vtbl { FD_SLOTS_class_1465f0b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0b10_vtbl) == 24, "");
#define FD_FIELDS_class_1465f0b10 FD_FIELDS_class_1465f0a70 \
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
struct class_1465f0b10 { union { struct class_1465f0b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f0b10 
#ifdef __cplusplus
struct class_1465f0b10 * ctor(uint8_t a2, uint8_t a3, uint8_t a4); struct class_1465f0b10 * ctor_2(); struct class_1465f0b10 * ctor_3(struct s_140cde470_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0b10) == 24, "");
struct s_140cde470_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde470_1) == 19, "");
#define s_140cde470_0 class_1465f0b10

#define s_140cde470_0 class_1465f0b10
struct class_1465f0b10;
struct s_140cde470_1;
struct s_140004ce0_1;
struct s_140004ce0_1;

int8_t sub_140cde460(struct s_140cde470_0 *a1, struct s_140cde470_1 *a2);
int8_t sub_140cde470(struct s_140cde470_0 *a1, struct s_140cde470_1 *a2);
int8_t sub_140cde4b0(struct s_140cde4b0_0 *a1, struct s_140cde4b0_1 *a2);

#ifdef __cplusplus
}
#endif
