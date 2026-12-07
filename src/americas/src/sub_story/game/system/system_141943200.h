#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecb20 FD_SLOTS_class_1465ec940
struct class_1465ecb20_vtbl { FD_SLOTS_class_1465ecb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecb20_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecb20 FD_FIELDS_class_1465ec940 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd0[8]; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[28]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd0[18]; \
            uint16_t f0xe2_16; \
        }; \
    };
struct class_1465ecb20 { union { struct class_1465ecb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecb20 
#ifdef __cplusplus
struct class_1465ecb20 * ctor(); struct class_1465ecb20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecb20) == 256, "");

struct class_1465ecb20;

extern const uint8_t g_1465ecb20[];

struct class_1465ecb20 *sub_141943200(void);

#ifdef __cplusplus
}
#endif
