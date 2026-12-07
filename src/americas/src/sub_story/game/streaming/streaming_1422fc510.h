#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"

#define FD_SLOTS_class_1461ad950 FD_SLOTS_class_1461ad5a0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461ad950_vtbl { FD_SLOTS_class_1461ad950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad950_vtbl) == 96, "");
#define FD_SLOTS_class_1461ac9f0 FD_SLOTS_class_1461ad950
struct class_1461ac9f0_vtbl { FD_SLOTS_class_1461ac9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac9f0_vtbl) == 96, "");
#define FD_FIELDS_class_1461ad950 FD_FIELDS_class_1461ad5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x11[7]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1461ad950 { union { struct class_1461ad950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad950 
#ifdef __cplusplus
struct class_1461ad950 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad950) == 32, "");
#define FD_FIELDS_class_1461ac9f0 FD_FIELDS_class_1461ad950
struct class_1461ac9f0 { union { struct class_1461ac9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac9f0 
#ifdef __cplusplus
struct class_1461ac9f0 * ctor(uint32_t a2, float a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac9f0) == 32, "");

struct class_1461ac9f0;

int8_t class_1461ac9f0__vf0(uint64_t a1, void *a2);
void *class_1461ac9f0__vf1(uint64_t a1, void *a2);
void *class_1461ad950__vf1(uint64_t a1, void *a2);
void sub_1422fc5b0(void *a1);
void sub_1422fc5c0(void *a1);
int8_t class_1461ad950__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
