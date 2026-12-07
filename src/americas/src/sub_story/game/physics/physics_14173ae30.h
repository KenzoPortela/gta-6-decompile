#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146209260 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_146209260_vtbl { FD_SLOTS_class_146209260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146209260_vtbl) == 16, "");
#define FD_FIELDS_class_146209260 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint16_t f0x24_16; \
            uint16_t f0x26_16; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint16_t f0x2c_16; \
            uint16_t f0x2e_16; \
            uint8_t _pad_0x30[32]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[28]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_146209260 { union { struct class_146209260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146209260 
#ifdef __cplusplus
int32_t vf0(); int8_t sub_142691d80(struct s_14002cd70_0 *a2, uint32_t a3, struct s_14048ec90_0 *a4); struct class_146209260 * ctor(); struct class_146209260 * deleting_dtor(uint32_t a2); void dtor(); void sub_141dc1cc0(struct s_14002cd70_0 *a2, struct s_141dc1cc0_2 *a3); void sub_141f97620(uint32_t a2); void sub_142691e40(struct s_14002cd70_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146209260) == 144, "");

struct class_146209260;
struct class_146209270;

extern const uint8_t g_146209260[];
extern const uint8_t g_146209270[];


#ifdef __cplusplus
}
#endif
