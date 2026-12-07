#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1461ca240 FD_SLOTS_class_1461ca4e0
struct class_1461ca240_vtbl { FD_SLOTS_class_1461ca240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca240_vtbl) == 56, "");
#define FD_FIELDS_class_1461ca240 FD_FIELDS_class_1461ca4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1461ca240 { union { struct class_1461ca240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca240 
#ifdef __cplusplus
struct class_1461ca240 * ctor(); struct class_1461ca240 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca240) == 24, "");

struct class_1461ca240;

extern const uint8_t g_1461ca240[];

struct class_1461ca240 *sub_14237a6d0(void);
void sub_14237a700(uint64_t a1, struct class_1461ca240 *a2);
int8_t class_1461ca240__vf0(uint64_t a1, void *a2);
void *class_1461ca240__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
