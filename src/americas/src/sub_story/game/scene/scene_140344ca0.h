#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14197ff20.h"
#define s_140344ca0_33 s_140088aa0_34

#define FD_SLOTS_class_1466899e0 FD_SLOTS_class_146686de0
struct class_1466899e0_vtbl { FD_SLOTS_class_1466899e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466899e0_vtbl) == 536, "");
#define FD_FIELDS_class_1466899e0 FD_FIELDS_class_146686de0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[52]; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint64_t f0x168_64;  \
            uint8_t _pad_0x170[16]; \
            uint32_t f0x180_32; \
            uint16_t f0x184_16; \
            uint16_t f0x186_16; \
            uint32_t f0x188_32; \
            uint8_t f0x18c_8; \
            uint8_t _pad_0x18d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x128[88]; \
            uint64_t f0x180_64; \
        }; \
    };
struct class_1466899e0 { union { struct class_1466899e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466899e0 
#ifdef __cplusplus
int32_t vf47(); int32_t vf48(); int32_t vf63(void *a2, uint8_t a3, void *a4); int32_t vf64(void *a2, void *a3); int8_t vf44(); int8_t vf66(); struct class_1466899e0 * deleting_dtor(uint32_t a2); struct s_1400010f0_32 * vf49(); uint128_t vf54(uint64_t a2, uint32_t a3); uint64_t vf25(); uint64_t vf52(struct s_140004850_16 *a2); uint64_t vf53(struct s_1400580f0_0 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466899e0) == 400, "");
struct s_140344ca0_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[176];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140344ca0_32) == 308, "");

struct class_1466899e0;


#ifdef __cplusplus
}
#endif
