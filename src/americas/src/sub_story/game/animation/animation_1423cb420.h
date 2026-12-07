#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#define s_1423cb8b0_32 s_1400c3e00_32
#define s_1423cb8b0_33 s_1400189b0_35
#define s_1423cba60_32 s_140274950_32

#define FD_SLOTS_class_1461d0390 FD_SLOTS_class_1461d04b0 \
    fn_t vf34; \
    fn_t vf35;
struct class_1461d0390_vtbl { FD_SLOTS_class_1461d0390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d0390_vtbl) == 288, "");
#define FD_FIELDS_class_1461d0390 FD_FIELDS_class_1461d04b0
struct class_1461d0390 { union { struct class_1461d0390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d0390 
#ifdef __cplusplus
struct class_1461d0390 * deleting_dtor(uint32_t a2); uint64_t vf3(uint64_t a2, void *a3); uint64_t vf6(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d0390) == 352, "");
struct s_1423cba60_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cba60_33) == 16, "");

struct class_1461d0390;
struct class_1461d04b0;
struct class_1461d07e0;
struct class_14658fe50;

extern const uint8_t g_1461d04b0[];
extern const uint8_t g_1461d06d0[];
extern uint32_t g_149df799c;

void sub_1423cb420(uint32_t a1, uint64_t a2);
struct class_14658fe50 *sub_1423cb880(struct class_14658fe50 *a1, uint32_t a2);
void sub_1423cc070(void);

#ifdef __cplusplus
}
#endif
