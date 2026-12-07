#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"

#define FD_SLOTS_class_1461ca620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461ca620_vtbl { FD_SLOTS_class_1461ca620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca620_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca620 FD_FIELDS_class_1461ca380
struct class_1461ca620 { union { struct class_1461ca620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca620 
#ifdef __cplusplus
struct class_1461ca620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca620) == 12, "");

struct class_1461ca620;

extern const uint8_t g_1461ca620[];

int8_t class_1461ca620__vf0(uint64_t a1, void *a2);
void sub_1423c2230(void *a1);
void *class_1461ca620__vf1(uint64_t a1, void *a2);
int8_t class_1461ca660__vf0(uint64_t a1, void *a2);
void *class_1461ca660__vf1(uint64_t a1, void *a2);
void *sub_1423c22f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
