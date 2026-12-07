#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f13c0.h"

#define FD_SLOTS_class_1463155f0 FD_SLOTS_class_14631cd50 \
    fn_t vf14; \
    fn_t vf15;
struct class_1463155f0_vtbl { FD_SLOTS_class_1463155f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463155f0_vtbl) == 128, "");
#define FD_SLOTS_class_1462eb9d0 FD_SLOTS_class_1463155f0
struct class_1462eb9d0_vtbl { FD_SLOTS_class_1462eb9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb9d0_vtbl) == 128, "");
#define FD_FIELDS_class_1463155f0 FD_FIELDS_class_14631cd50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[8]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[4]; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t f0x7c_8; \
            uint8_t _pad_0x7d[1]; \
            uint8_t f0x7e_8; \
            uint8_t f0x7f_8; \
            uint8_t f0x80_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[96]; \
            uint64_t f0x74_64; \
            uint32_t f0x7c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x14[103]; \
            uint8_t f0x7b_8; \
        }; \
    };
struct class_1463155f0 { union { struct class_1463155f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463155f0 
#ifdef __cplusplus
int8_t vf7(uint32_t a2); struct class_1463155f0 * ctor(void *a2, uint32_t a3, uint32_t a4); struct class_1463155f0 * deleting_dtor(uint32_t a2); void vf10(uint8_t a2); void vf9(void *a2, void *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463155f0) == 129, "");
#define FD_FIELDS_class_1462eb9d0 FD_FIELDS_class_1463155f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint64_t f0x98_64; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[3]; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x81[35]; \
            uint64_t f0xa4_64; \
        }; \
    };
struct class_1462eb9d0 { union { struct class_1462eb9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb9d0 
#ifdef __cplusplus
struct class_1462eb9d0 * ctor(void *a2, uint32_t a3, uint64_t a4); struct class_1462eb9d0 * deleting_dtor(uint32_t a2); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb9d0) == 176, "");

struct class_1462eb9d0;

extern const uint8_t g_1462eb9d0[];

struct class_1462eb9d0 *sub_1427f1330(uint64_t a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
