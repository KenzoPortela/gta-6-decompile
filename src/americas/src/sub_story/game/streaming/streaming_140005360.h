#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_1463cdb30 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1463cdb30_vtbl { FD_SLOTS_class_1463cdb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdb30_vtbl) == 120, "");
#define FD_SLOTS_class_1463cdbb0 FD_SLOTS_class_1463cdb30
struct class_1463cdbb0_vtbl { FD_SLOTS_class_1463cdbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdbb0_vtbl) == 120, "");
#define FD_FIELDS_class_1463cdb30 FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[4]; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[87]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[15]; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[7]; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[64]; \
            uint32_t f0x130_32; \
            uint64_t f0x134_64; \
            uint16_t f0x13c_16; \
            uint8_t f0x13e_8; \
            uint8_t _pad_0x13f[1]; \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64;  \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[7]; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[80]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[4]; \
            uint64_t f0x1b8_64; \
            uint8_t f0x1c0_8; \
            uint8_t _pad_0x1c1[3]; \
            uint32_t f0x1c4_32; \
            uint8_t _pad_0x1c8[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[120]; \
            uint32_t f0xa8_32; \
            uint8_t _pad1_0xac[276]; \
            uint16_t f0x1c0_16; \
        }; \
    };
struct class_1463cdb30 { union { struct class_1463cdb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdb30 
#ifdef __cplusplus
int32_t vf9(uint32_t a2, struct s_143133a50_2 *a3); int8_t vf8(uint64_t a2, struct s_143133040_2 *a3); struct class_1463cdb30 * ctor(struct s_1402ca950_34 *a2); struct class_1463cdb30 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_143133c70_0 *a2); void * vf13(void *a2); void * vf7(void *a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdb30) == 464, "");
#define FD_FIELDS_class_1463cdbb0 FD_FIELDS_class_1463cdb30
struct class_1463cdbb0 { union { struct class_1463cdbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdbb0 
#ifdef __cplusplus
struct class_1463cdbb0 * ctor(struct s_1402ca950_34 *a2); struct class_1463cdbb0 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdbb0) == 464, "");

struct class_1463cdbb0;


#ifdef __cplusplus
}
#endif
