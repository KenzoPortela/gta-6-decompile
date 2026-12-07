#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#define s_1448b7920_32 s_140001550_32
#define s_1448b7920_33 s_140003a10_33
#define s_1448b7920_34 s_140003fc0_33
#define s_1448b7920_35 s_140003a10_33
#define s_1448b7920_36 s_140003a10_33
#define s_1448b7920_37 s_140003a10_33

#define FD_SLOTS_class_1466946c0 FD_SLOTS_class_14668d070
struct class_1466946c0_vtbl { FD_SLOTS_class_1466946c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466946c0_vtbl) == 40, "");
#define FD_FIELDS_class_1466946c0 FD_FIELDS_class_14668d070 \
    uint32_t f0x44_32;
struct class_1466946c0 { union { struct class_1466946c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466946c0 
#ifdef __cplusplus
struct class_1466946c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466946c0) == 72, "");

struct class_1466946c0;

extern const uint8_t g_1466946c0[];

struct class_1466946c0 *sub_1448b78e0(void);
void sub_1448b7910(uint64_t a1, struct class_1466946c0 *a2);

#ifdef __cplusplus
}
#endif
