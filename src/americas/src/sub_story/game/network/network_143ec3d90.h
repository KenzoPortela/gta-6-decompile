#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ec3d90_32 s_140003fc0_36
#define s_141966cd0_0 s_14044f900_0

#define FD_SLOTS_class_14655da70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14655da70_vtbl { FD_SLOTS_class_14655da70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da70_vtbl) == 24, "");
#define FD_FIELDS_class_14655da70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            union { uint64_t f0x10_64; struct class_14655da70 *f0x10_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14655da70 { union { struct class_14655da70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da70 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655da70) == 24, "");
struct s_143ec3d90_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec3d90_2) == 16, "");
struct s_143ec4240_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec4240_0) == 320, "");

struct class_14655d430;
struct class_14655da90;
struct s_14044f900_0;
struct s_143ec3d90_2;
struct s_143ec4240_0;

extern const uint8_t g_14655da70[];
extern uint8_t g_146c69980[];
extern uint8_t g_1498fa204[];
extern uint8_t g_1498fa228[];

int32_t sub_143ec3d90(struct class_14655da90 *a1, uint32_t a2, struct s_143ec3d90_2 *a3);
uint64_t class_14655d430__vf7(void);
uint64_t class_14655d430__vf9(void);
uint64_t class_14655da90__vf7(void);
uint64_t class_14655da90__vf9(void);
int8_t sub_143ec4240(struct s_143ec4240_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
