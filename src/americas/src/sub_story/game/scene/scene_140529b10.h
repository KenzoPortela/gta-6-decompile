#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_140529b10_32 s_140001550_32
#define s_140529b10_33 s_140003a10_33
#define s_140529b10_34 s_140003fc0_33
#define s_140529b10_35 s_140003a10_33

#define FD_SLOTS_class_146712d60 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146712d60_vtbl { FD_SLOTS_class_146712d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146712d60_vtbl) == 72, "");
#define FD_FIELDS_class_146712d60 FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[8]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[24]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_146712d60 { union { struct class_146712d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146712d60 
#ifdef __cplusplus
int8_t vf7(); struct class_146712d60 * ctor(uint64_t a2); struct class_146712d60 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146712d60) == 80, "");

struct class_146712d60;

extern const uint8_t g_1461d20b0[];


#ifdef __cplusplus
}
#endif
