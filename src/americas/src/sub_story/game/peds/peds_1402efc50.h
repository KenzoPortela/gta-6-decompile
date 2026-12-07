#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"

#define FD_SLOTS_class_146682210 FD_SLOTS_class_146681e90
struct class_146682210_vtbl { FD_SLOTS_class_146682210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682210_vtbl) == 160, "");
#define FD_FIELDS_class_146682210 FD_FIELDS_class_146681e90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x430[432]; \
            uint32_t f0x5e0_32; \
            uint32_t f0x5e4_32; \
            uint8_t _pad_0x5e8[488]; \
            uint32_t f0x7d0_32; \
            uint32_t f0x7d4_32; \
            uint64_t f0x7d8_64; \
            uint64_t f0x7e0_64; \
            uint8_t _pad_0x7e8[8]; \
            uint32_t f0x7f0_32; \
            uint8_t _pad_0x7f4[12]; \
            uint64_t f0x800_64; \
            uint32_t f0x808_32; \
            uint32_t f0x80c_32; \
            uint16_t f0x810_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x430[432]; \
            uint64_t f0x5e0_64; \
            uint8_t _pad1_0x5e8[544]; \
            uint64_t f0x808_64; \
            uint8_t _pad1_0x810[1]; \
            uint8_t f0x811_8; \
        }; \
    };
struct class_146682210 { union { struct class_146682210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682210 
#ifdef __cplusplus
float vf14(void *a2); int32_t vf11(uint32_t a2); int8_t vf12(); int8_t vf16(uint32_t a2, void *a3); int8_t vf17(void *a2, void *a3, struct s_140c91f00_32 *a4, uint8_t a5); int8_t vf19(); struct class_146682210 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf4(); uint64_t vf8(); void * vf6(void *a2); void dtor(); void vf18(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682210) == 2066, "");

struct class_146682210;


#ifdef __cplusplus
}
#endif
