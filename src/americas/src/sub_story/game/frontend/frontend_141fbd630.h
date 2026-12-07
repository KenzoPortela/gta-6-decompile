#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#define s_141fbd630_1 s_140591190_1

#define FD_SLOTS_class_1463112e0 FD_SLOTS_class_146310f80
struct class_1463112e0_vtbl { FD_SLOTS_class_1463112e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463112e0_vtbl) == 856, "");
#define FD_FIELDS_class_1463112e0 FD_FIELDS_class_146310f80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c8[16]; \
            uint32_t f0x1d8_32; \
            uint8_t _pad_0x1dc[4]; \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[4]; \
            uint64_t f0x1e8_64;  \
            uint64_t f0x1f0_64;  \
            uint8_t f0x1f8_8; \
            uint8_t f0x1f9_8; \
            uint8_t _pad_0x1fa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c8[16]; \
            uint64_t f0x1d8_64; \
            uint8_t _pad1_0x1e0[24]; \
            uint16_t f0x1f8_16; \
        }; \
    };
struct class_1463112e0 { union { struct class_1463112e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463112e0 
#ifdef __cplusplus
struct class_1463112e0 * ctor(); struct class_1463112e0 * deleting_dtor(uint32_t a2); uint64_t vf32(struct s_140004ce0_1 *a2); uint64_t vf9(); void * vf5(void *a2); void vf16(struct s_140591190_1 *a2); void vf26();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463112e0) == 512, "");

struct class_1463112e0;
struct s_140591190_1;


#ifdef __cplusplus
}
#endif
