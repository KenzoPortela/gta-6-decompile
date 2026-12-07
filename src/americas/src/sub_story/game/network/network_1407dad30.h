#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3890 FD_SLOTS_class_1465c3750
struct class_1465c3890_vtbl { FD_SLOTS_class_1465c3890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3890_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3890 FD_FIELDS_class_1465c3750 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x80[13]; \
            uint64_t f0x8d_64; \
            uint8_t _pad_0x95[3]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[16]; \
            uint32_t f0x90_32; \
            uint8_t f0x94_8; \
            uint8_t _pad1_0x95[3]; \
            uint64_t f0x98_64; \
        }; \
    };
struct class_1465c3890 { union { struct class_1465c3890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3890 
#ifdef __cplusplus
struct class_1465c3890 * ctor(); struct class_1465c3890 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3890) == 176, "");

struct class_1465c3890;


#ifdef __cplusplus
}
#endif
