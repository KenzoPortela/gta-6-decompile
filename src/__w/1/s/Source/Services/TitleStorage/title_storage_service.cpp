#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/TitleStorage/title_storage_service.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32620.h"

void xbox__services__title_storage__TitleStorageService__TitleStorageUploadBlobSubpath(uint64_t a1, void *a2)
{
    uint8_t local_34[36];

    sub_141a32620(a1, ((struct tm *)(local_34)));
    if (__builtin_expect(!!(strftime(a2, 255, ((void *)("%a, %d %b %Y %H:%M:%S GMT")), local_34) == 0), 0)) {
        *(uint8_t *)a2 = 0;
    }
    return;
}
