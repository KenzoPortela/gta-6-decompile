#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641890 FD_SLOTS_class_146641260
struct class_146641890_vtbl { FD_SLOTS_class_146641890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641890_vtbl) == 24, "");
#define FD_FIELDS_class_146641890 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146641890 { union { struct class_146641890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641890 
#ifdef __cplusplus
struct class_146641890 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641890) == 32, "");

struct class_146641890;

extern const uint8_t g_146641890[];

struct class_146641890 *sub_144617290(void);
void sub_1446172c0(uint64_t a1, struct class_146641890 *a2);

#ifdef __cplusplus
}
#endif
